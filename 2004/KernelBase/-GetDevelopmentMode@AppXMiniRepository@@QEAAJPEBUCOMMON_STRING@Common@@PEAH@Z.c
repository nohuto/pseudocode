/*
 * XREFs of ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18005D110
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005B2C0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     RegQueryValueExW @ 0x18002ECC0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F5DC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetDevelopmentMode(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        int *a3)
{
  unsigned int v3; // esi
  HKEY v5; // rbx
  int v6; // eax
  signed int v7; // edi
  LSTATUS v8; // eax
  int v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cbData; // [rsp+68h] [rbp+10h] BYREF
  int Data; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v5 = 0LL;
  hKey = 0LL;
  if ( a2 && a3 )
  {
    v6 = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, (int *)&cbData);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1706LL,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v6);
      v5 = hKey;
    }
    else
    {
      v5 = hKey;
      if ( cbData )
        goto LABEL_8;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"DevelopmentMode", 0LL, 0LL, (LPBYTE)&Data, &cbData);
      v7 = v8;
      if ( v8 > 0 )
        v7 = (unsigned __int16)v8 | 0x80070000;
      if ( v7 == -2147024894 )
      {
LABEL_8:
        v9 = 0;
LABEL_9:
        *a3 = v9;
        goto LABEL_10;
      }
      if ( v7 >= 0 )
      {
        v9 = 1;
        if ( Data == 1 )
          goto LABEL_9;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v7 = -2147024809;
  }
  v3 = v7;
LABEL_10:
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v5);
  return v3;
}
