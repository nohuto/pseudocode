/*
 * XREFs of GetPackageFamilyNameFromToken @ 0x180026CC0
 * Callers:
 *     BasepCreateLowBox @ 0x18001F4BC (BasepCreateLowBox.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x1800D67D8 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800274F0 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180027564 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18005FC88 (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 */

LONG __stdcall GetPackageFamilyNameFromToken(HANDLE token, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v5; // ebx
  int v7; // eax
  ARI::ProcessToken::SysAppId *v8[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  *(_OWORD *)v8 = 0LL;
  v5 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)v8, token);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15700;
  }
  else
  {
    v7 = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
           v8[1],
           (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*packageFamilyNameLength,
           (unsigned int)&v9,
           (unsigned int *)packageFamilyName,
           (unsigned __int16 *)v8[0]);
    v5 = v7;
    if ( !v7 || v7 == 122 )
      *packageFamilyNameLength = v9;
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v8);
  return v5;
}
