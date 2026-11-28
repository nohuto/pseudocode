/*
 * XREFs of ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x180283294
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802830E8 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     IsNonEnumPolicySet @ 0x180283630 (IsNonEnumPolicySet.c)
 */

void __fastcall CCLSIDInfoCache::_LoadValuesFromRegistry(CCLSIDInfoCache *this, const GUID *a2)
{
  int v3; // eax
  unsigned int v4; // esi
  LPCWSTR *v5; // rdi
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwszKey[256]; // [rsp+90h] [rbp-70h] BYREF

  if ( (int)SHRegGetCLSIDKey(a2, L"ShellFolder", 0LL, 0LL, 1, &hkey) >= 0 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) && pcbData == 4 )
    {
      *(_DWORD *)&a2[1].Data2 = pvData;
      a2[1].Data1 = 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"CallForAttributes", 0LL, 0LL, &pvData, &pcbData) )
    {
      v3 = a2[1].Data1 | 2;
      a2[1].Data1 = v3;
      if ( pcbData == 4 )
        *(_DWORD *)a2[1].Data4 = pvData;
      else
        a2[1].Data1 = v3 | 4;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"RestrictedAttributes", 0LL, 0LL, &pvData, &pcbData) && pcbData == 4 )
      *(_DWORD *)&a2[1].Data4[4] = pvData;
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"FolderValueFlags", 0LL, 0LL, &pvData, &pcbData) )
    {
      v4 = 0;
      v5 = (LPCWSTR *)&unk_1805A8890;
      do
      {
        if ( !SHQueryValueExW(hkey, v5[1], 0LL, 0LL, 0LL, 0LL) )
          *(_DWORD *)&a2[2].Data2 |= *(_DWORD *)v5;
        ++v4;
        v5 += 2;
      }
      while ( v4 < 0x16 );
    }
    else
    {
      *(_DWORD *)&a2[2].Data2 = pvData;
    }
    RegCloseKey(hkey);
  }
  if ( StringFromGUID2(a2, sz, 39)
    && (int)StringCchPrintfW(
              pwszKey,
              256LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
              sz) >= 0 )
  {
    pvData = 4;
    SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 24, 0LL, (void *)&a2[2], &pvData);
  }
  if ( (unsigned int)IsNonEnumPolicySet(a2) )
    a2[1].Data1 |= 8u;
}
