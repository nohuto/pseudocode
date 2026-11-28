/*
 * XREFs of ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180023A30
 * Callers:
 *     GetPackageFamilyNameFromToken @ 0x180023150 (GetPackageFamilyNameFromToken.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005DC5C (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetPackageFullNameFromToken @ 0x18007AAD0 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180024EE4 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180025100 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **this,
        HANDLE TokenHandle)
{
  __int64 result; // rax
  bool *v5; // [rsp+20h] [rbp-8h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
  LOBYTE(v6) = 0;
  result = ARI::ProcessToken::SysAppId::Open(
             TokenHandle,
             this,
             this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v6,
             v5);
  if ( !(_DWORD)result && !(_BYTE)v6 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
    return 15700LL;
  }
  return result;
}
