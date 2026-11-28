/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x18005410C
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18003AD48 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x18009B6D0 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180216C80 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x1800548D0 (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v6; // ebx
  signed int v8; // edi
  NTSTATUS v9; // eax
  signed int v10; // eax
  int v11; // r15d
  NTSTATUS v12; // eax
  signed int v13; // eax
  signed int v14; // r14d
  unsigned __int64 v15; // r10
  __int64 v16; // rdx
  WCHAR *v17; // rcx
  WCHAR v18; // ax
  WCHAR *v19; // rax
  __int64 v20; // rcx
  WCHAR *v21; // rax
  __int64 v22; // rax
  WCHAR *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  char *v26; // r9
  WCHAR v27; // ax
  WCHAR *v28; // rax
  __int64 v29; // rcx
  WCHAR *v30; // rax
  __int64 v31; // rax
  WCHAR *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  _BYTE *v35; // r9
  WCHAR v36; // ax
  WCHAR *v37; // rax
  __int64 v38; // rcx
  WCHAR *v39; // rax
  __int64 v40; // rax
  WCHAR *v41; // rcx
  __int64 v42; // rsi
  __int64 v43; // rdx
  char *v44; // r12
  WCHAR v45; // ax
  WCHAR *v46; // rax
  LSTATUS v47; // ecx
  unsigned int v48; // eax
  LSTATUS v50; // eax
  int *v51; // rsi
  bool v52; // [rsp+30h] [rbp-D0h] BYREF
  bool v53; // [rsp+31h] [rbp-CFh] BYREF
  int *v54; // [rsp+38h] [rbp-C8h]
  HANDLE TokenHandle; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SubKey[168]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v58[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v6 = 0;
  v54 = a5;
  *a3 = 0;
  v8 = SHStringFromGUIDW(a2, v58, 39LL);
  if ( v8 >= 0 )
  {
    v9 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    v10 = RtlNtStatusToDosError(v9);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
      goto LABEL_11;
    v11 = 0;
    v12 = _LUAIsElevatedToken(TokenHandle, &v52, &v53);
    v13 = RtlNtStatusToDosError(v12);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( v14 >= 0 )
      LOBYTE(v11) = v52;
    NtClose(TokenHandle);
    if ( v14 < 0 || v11 )
    {
LABEL_11:
      v15 = -2147483646LL;
      v16 = 167LL;
      v17 = SubKey;
      do
      {
        if ( v16 == -2147483479 )
          break;
        v18 = *(WCHAR *)((char *)v17 + (char *)L"Software\\Classes\\" - (char *)SubKey);
        if ( !v18 )
          break;
        *v17++ = v18;
        --v16;
      }
      while ( v16 );
      v19 = v17 - 1;
      if ( v16 )
        v19 = v17;
      v8 = v16 == 0 ? 0x8007007A : 0;
      *v19 = 0;
    }
    else
    {
      v15 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
    }
    if ( v8 >= 0 )
    {
      v20 = 167LL;
      v21 = SubKey;
      do
      {
        if ( !*v21 )
          break;
        ++v21;
        --v20;
      }
      while ( v20 );
      v8 = v20 == 0 ? 0x80070057 : 0;
      if ( v20 )
        v22 = 167 - v20;
      else
        v22 = 0LL;
      if ( v20 )
      {
        v23 = &SubKey[v22];
        v24 = 167 - v22;
        if ( v22 != 167 )
        {
          v25 = 2147483646LL;
          v26 = (char *)((char *)L"CLSID\\" - (char *)v23);
          do
          {
            if ( !v25 )
              break;
            v27 = *(WCHAR *)((char *)v23 + (_QWORD)v26);
            if ( !v27 )
              break;
            *v23 = v27;
            --v25;
            ++v23;
            --v24;
          }
          while ( v24 );
        }
        v28 = v23 - 1;
        if ( v24 )
          v28 = v23;
        v8 = v24 == 0 ? 0x8007007A : 0;
        *v28 = 0;
      }
      if ( v8 >= 0 )
      {
        v29 = 167LL;
        v30 = SubKey;
        do
        {
          if ( !*v30 )
            break;
          ++v30;
          --v29;
        }
        while ( v29 );
        v8 = v29 == 0 ? 0x80070057 : 0;
        if ( v29 )
          v31 = 167 - v29;
        else
          v31 = 0LL;
        if ( v29 )
        {
          v32 = &SubKey[v31];
          v33 = 167 - v31;
          if ( v31 != 167 )
          {
            v34 = 2147483646LL;
            v35 = (_BYTE *)(v58 - (_BYTE *)v32);
            do
            {
              if ( !v34 )
                break;
              v36 = *(WCHAR *)((char *)v32 + (_QWORD)v35);
              if ( !v36 )
                break;
              *v32 = v36;
              --v34;
              ++v32;
              --v33;
            }
            while ( v33 );
          }
          v37 = v32 - 1;
          if ( v33 )
            v37 = v32;
          v8 = v33 == 0 ? 0x8007007A : 0;
          *v37 = 0;
        }
        if ( v8 >= 0 )
        {
          v38 = 167LL;
          v39 = SubKey;
          do
          {
            if ( !*v39 )
              break;
            ++v39;
            --v38;
          }
          while ( v38 );
          v8 = v38 == 0 ? 0x80070057 : 0;
          if ( v38 )
            v40 = 167 - v38;
          else
            v40 = 0LL;
          if ( v38 )
          {
            v41 = &SubKey[v40];
            v42 = 167 - v40;
            if ( 167 != v40 )
            {
              v43 = 2147483646LL;
              v44 = (char *)(a1 - (char *)v41);
              do
              {
                if ( !v43 )
                  break;
                v45 = *(WCHAR *)((char *)v41 + (_QWORD)v44);
                if ( !v45 )
                  break;
                *v41 = v45;
                --v43;
                ++v41;
                --v42;
              }
              while ( v42 );
            }
            v46 = v41 - 1;
            if ( v42 )
              v46 = v41;
            v8 = v42 == 0 ? 0x8007007A : 0;
            *v46 = 0;
          }
          if ( v8 >= 0 )
          {
            v47 = RegOpenKeyExW((HKEY)v15, SubKey, 0, 1u, (PHKEY)&TokenHandle);
            if ( v47 )
            {
              v48 = v8;
              if ( v47 == 2 )
                return (unsigned int)-2147221164;
              return v48;
            }
            else
            {
              pcbData = 520;
              v50 = SHQueryValueExW((HKEY)TokenHandle, 0LL, 0LL, 0LL, a3, &pcbData);
              if ( !*a3 )
              {
                if ( (v50 & 0xFFFFFFFD) != 0 )
                {
                  if ( v50 > 0 )
                    v8 = (unsigned __int16)v50 | 0x80070000;
                  else
                    v8 = v50;
                }
                else
                {
                  v8 = -2147221164;
                }
              }
              v51 = v54;
              if ( v54 )
              {
                LOBYTE(v6) = SHQueryValueExW((HKEY)TokenHandle, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) == 0;
                *v51 = v6;
              }
              RegCloseKey((HKEY)TokenHandle);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
