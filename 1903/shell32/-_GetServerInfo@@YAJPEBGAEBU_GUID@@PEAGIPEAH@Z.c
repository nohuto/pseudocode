/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x18004F924
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x180263790 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180263E00 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x18004D6D4 (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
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
  __int64 v16; // rcx
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  char *v22; // r9
  WCHAR v23; // ax
  WCHAR *v24; // rax
  __int64 v25; // rcx
  WCHAR *v26; // rax
  __int64 v27; // rax
  WCHAR *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  _BYTE *v31; // r9
  WCHAR v32; // ax
  WCHAR *v33; // rax
  __int64 v34; // rcx
  WCHAR *v35; // rax
  __int64 v36; // rax
  WCHAR *v37; // rcx
  __int64 v38; // rsi
  __int64 v39; // rdx
  char *v40; // r12
  WCHAR v41; // ax
  WCHAR *v42; // rax
  LSTATUS v43; // ecx
  LSTATUS v44; // eax
  int *v45; // rsi
  __int64 v47; // rdx
  WCHAR *v48; // rcx
  WCHAR v49; // ax
  WCHAR *v50; // rax
  unsigned int v51; // eax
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
      goto LABEL_64;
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
LABEL_64:
      v15 = -2147483646LL;
      v47 = 167LL;
      v48 = SubKey;
      do
      {
        if ( v47 == -2147483479 )
          break;
        v49 = *(WCHAR *)((char *)v48 + (char *)L"Software\\Classes\\" - (char *)SubKey);
        if ( !v49 )
          break;
        *v48++ = v49;
        --v47;
      }
      while ( v47 );
      v50 = v48 - 1;
      if ( v47 )
        v50 = v48;
      v8 = v47 == 0 ? 0x8007007A : 0;
      *v50 = 0;
    }
    else
    {
      v15 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
    }
    if ( v8 >= 0 )
    {
      v16 = 167LL;
      v17 = SubKey;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v16;
      }
      while ( v16 );
      v8 = v16 == 0 ? 0x80070057 : 0;
      if ( v16 )
        v18 = 167 - v16;
      else
        v18 = 0LL;
      if ( v16 )
      {
        v19 = &SubKey[v18];
        v20 = 167 - v18;
        if ( v18 != 167 )
        {
          v21 = 2147483646LL;
          v22 = (char *)((char *)L"CLSID\\" - (char *)v19);
          do
          {
            if ( !v21 )
              break;
            v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
            if ( !v23 )
              break;
            *v19 = v23;
            --v21;
            ++v19;
            --v20;
          }
          while ( v20 );
        }
        v24 = v19 - 1;
        if ( v20 )
          v24 = v19;
        v8 = v20 == 0 ? 0x8007007A : 0;
        *v24 = 0;
      }
      if ( v8 >= 0 )
      {
        v25 = 167LL;
        v26 = SubKey;
        do
        {
          if ( !*v26 )
            break;
          ++v26;
          --v25;
        }
        while ( v25 );
        v8 = v25 == 0 ? 0x80070057 : 0;
        if ( v25 )
          v27 = 167 - v25;
        else
          v27 = 0LL;
        if ( v25 )
        {
          v28 = &SubKey[v27];
          v29 = 167 - v27;
          if ( v27 != 167 )
          {
            v30 = 2147483646LL;
            v31 = (_BYTE *)(v58 - (_BYTE *)v28);
            do
            {
              if ( !v30 )
                break;
              v32 = *(WCHAR *)((char *)v28 + (_QWORD)v31);
              if ( !v32 )
                break;
              *v28 = v32;
              --v30;
              ++v28;
              --v29;
            }
            while ( v29 );
          }
          v33 = v28 - 1;
          if ( v29 )
            v33 = v28;
          v8 = v29 == 0 ? 0x8007007A : 0;
          *v33 = 0;
        }
        if ( v8 >= 0 )
        {
          v34 = 167LL;
          v35 = SubKey;
          do
          {
            if ( !*v35 )
              break;
            ++v35;
            --v34;
          }
          while ( v34 );
          v8 = v34 == 0 ? 0x80070057 : 0;
          if ( v34 )
            v36 = 167 - v34;
          else
            v36 = 0LL;
          if ( v34 )
          {
            v37 = &SubKey[v36];
            v38 = 167 - v36;
            if ( 167 != v36 )
            {
              v39 = 2147483646LL;
              v40 = (char *)(a1 - (char *)v37);
              do
              {
                if ( !v39 )
                  break;
                v41 = *(WCHAR *)((char *)v37 + (_QWORD)v40);
                if ( !v41 )
                  break;
                *v37 = v41;
                --v39;
                ++v37;
                --v38;
              }
              while ( v38 );
            }
            v42 = v37 - 1;
            if ( v38 )
              v42 = v37;
            v8 = v38 == 0 ? 0x8007007A : 0;
            *v42 = 0;
          }
          if ( v8 >= 0 )
          {
            v43 = RegOpenKeyExW((HKEY)v15, SubKey, 0, 1u, (PHKEY)&TokenHandle);
            if ( v43 )
            {
              v51 = v8;
              if ( v43 == 2 )
                return (unsigned int)-2147221164;
              return v51;
            }
            else
            {
              pcbData = 520;
              v44 = SHQueryValueExW((HKEY)TokenHandle, 0LL, 0LL, 0LL, a3, &pcbData);
              if ( !*a3 )
              {
                if ( (v44 & 0xFFFFFFFD) != 0 )
                {
                  if ( v44 > 0 )
                    v8 = (unsigned __int16)v44 | 0x80070000;
                  else
                    v8 = v44;
                }
                else
                {
                  v8 = -2147221164;
                }
              }
              v45 = v54;
              if ( v54 )
              {
                LOBYTE(v6) = SHQueryValueExW((HKEY)TokenHandle, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) == 0;
                *v45 = v6;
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
