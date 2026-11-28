/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x18004B990
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007E870 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x18025C6F0 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x18025CDB8 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHIsCurrentAppElevated @ 0x18004BDEC (SHIsCurrentAppElevated.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsWUDFHostProcess@@YA_NXZ @ 0x18011D4E8 (-IsWUDFHostProcess@@YA_NXZ.c)
 */

__int64 __fastcall _GetServerInfo(
        const unsigned __int16 *a1,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        __int64 a4,
        int *a5)
{
  int v5; // edi
  __int64 result; // rax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  WCHAR *v12; // rcx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  __int64 v15; // rcx
  WCHAR *v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // r9
  WCHAR v23; // r8
  WCHAR *v24; // rax
  LSTATUS v25; // ecx
  LSTATUS v26; // eax
  HKEY hkey; // [rsp+30h] [rbp-1E8h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-1E0h] BYREF
  unsigned __int16 v29[40]; // [rsp+40h] [rbp-1D8h] BYREF
  WCHAR SubKey[168]; // [rsp+90h] [rbp-188h] BYREF

  v5 = 0;
  *a3 = 0;
  result = SHStringFromGUIDW(a2, v29, 39LL);
  v9 = result;
  if ( (int)result >= 0 )
  {
    if ( (int)SHIsCurrentAppElevated(&pcbData) < 0 || pcbData || IsWUDFHostProcess() )
    {
      v10 = -2147483646LL;
      v11 = 167LL;
      v12 = SubKey;
      do
      {
        if ( v11 == -2147483479 )
          break;
        v13 = *(WCHAR *)((char *)v12 + (char *)L"Software\\Classes\\" - (char *)SubKey);
        if ( !v13 )
          break;
        *v12++ = v13;
        --v11;
      }
      while ( v11 );
      v14 = v12 - 1;
      v9 = -2147024774;
      if ( v11 )
      {
        v14 = v12;
        v9 = 0;
      }
      *v14 = 0;
    }
    else
    {
      v10 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
    }
    if ( (v9 & 0x80000000) != 0 )
      return v9;
    v15 = 167LL;
    v16 = SubKey;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 );
    v17 = -2147024809;
    if ( v15 )
      v17 = 0;
    v18 = 167 - v15;
    if ( v15 )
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
      v17 = -2147024774;
      if ( v20 )
      {
        v24 = v19;
        v17 = 0;
      }
      *v24 = 0;
    }
    if ( v17 < 0 )
      return (unsigned int)v17;
    result = StringCchCatW(SubKey, 0xA7uLL, v29);
    if ( (int)result >= 0 )
    {
      result = StringCchCatW(SubKey, 0xA7uLL, a1);
      v9 = result;
      if ( (int)result >= 0 )
      {
        v25 = RegOpenKeyExW((HKEY)v10, SubKey, 0, 1u, &hkey);
        if ( !v25 )
        {
          pcbData = 520;
          v26 = SHQueryValueExW(hkey, 0LL, 0LL, 0LL, a3, &pcbData);
          if ( !*a3 )
          {
            if ( (v26 & 0xFFFFFFFD) != 0 )
            {
              if ( v26 > 0 )
                v9 = (unsigned __int16)v26 | 0x80070000;
              else
                v9 = v26;
            }
            else
            {
              v9 = -2147221164;
            }
          }
          if ( a5 )
          {
            LOBYTE(v5) = SHQueryValueExW(hkey, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) == 0;
            *a5 = v5;
          }
          RegCloseKey(hkey);
          return v9;
        }
        result = v9;
        if ( v25 == 2 )
          return 2147746132LL;
      }
    }
  }
  return result;
}
