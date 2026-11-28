/*
 * XREFs of GetPackageFamilyNameFromToken @ 0x180044460
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000EF68 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     BasepCreateLowBox @ 0x180077734 (BasepCreateLowBox.c)
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001FC34 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x1800445E0 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18006C198 (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 */

LONG __stdcall GetPackageFamilyNameFromToken(HANDLE token, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  void *v5; // rdx
  LONG v6; // ebx
  int v7; // eax
  ARI::ProcessToken::SysAppId *v9[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  *(_OWORD *)v9 = 0LL;
  v6 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)v9, token);
  if ( v6 )
  {
    if ( v6 == 1168 )
      v6 = 15700;
  }
  else
  {
    v7 = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
           v9[1],
           (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*packageFamilyNameLength,
           (unsigned int)&v10,
           (unsigned int *)packageFamilyName,
           (unsigned __int16 *)v9[0]);
    v6 = v7;
    if ( !v7 || v7 == 122 )
      *packageFamilyNameLength = v10;
  }
  ARI::ProcessToken::AutoSysAppId::Close(v9, v5);
  return v6;
}
