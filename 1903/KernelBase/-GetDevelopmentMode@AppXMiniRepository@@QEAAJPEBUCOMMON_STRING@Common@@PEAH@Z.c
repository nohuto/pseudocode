/*
 * XREFs of ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18005FFD8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005E868 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18001BA9C (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020A6C (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 */

__int64 __fastcall AppXMiniRepository::GetDevelopmentMode(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        int *a3)
{
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // edi
  LSTATUS UInt32Value; // eax
  int v8; // eax
  HKEY hKey[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  hKey[0] = 0LL;
  if ( a2 && a3 )
  {
    v5 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)hKey, &v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x68B,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v5);
    }
    else
    {
      if ( v12
        || (UInt32Value = Common::RegistryKey::GetUInt32Value(hKey, L"DevelopmentMode", (BYTE *)&v13),
            v6 = UInt32Value,
            UInt32Value == -2147024894) )
      {
LABEL_6:
        v8 = 0;
LABEL_7:
        *a3 = v8;
        goto LABEL_8;
      }
      if ( UInt32Value >= 0 )
      {
        v8 = 1;
        if ( v13 == 1 )
          goto LABEL_7;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v6 = -2147024809;
  }
  v3 = v6;
LABEL_8:
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return v3;
}
