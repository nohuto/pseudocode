/*
 * XREFs of ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x180044020
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800437E4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetDevelopmentMode @ 0x1800E4A90 (AppXGetDevelopmentMode.c)
 * Callees:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001D7F4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180044F14 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetDevelopmentMode(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        int *a3)
{
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // edi
  int UInt32Value; // eax
  HKEY hKey[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  hKey[0] = 0LL;
  if ( !a2 || !a3 )
  {
    v6 = -2147024809;
LABEL_12:
    v3 = v6;
    goto LABEL_7;
  }
  v5 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)hKey, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x68B,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v5,
      (int)hKey[0]);
    goto LABEL_12;
  }
  if ( v11 )
    goto LABEL_6;
  UInt32Value = Common::RegistryKey::GetUInt32Value((Common::RegistryKey *)hKey, L"DevelopmentMode", &v12);
  v6 = UInt32Value;
  if ( UInt32Value == -2147024894 )
    goto LABEL_6;
  if ( UInt32Value < 0 )
    goto LABEL_12;
  if ( v12 != 1 )
  {
LABEL_6:
    *a3 = 0;
    goto LABEL_7;
  }
  *a3 = 1;
LABEL_7:
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return v3;
}
