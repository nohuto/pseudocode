/*
 * XREFs of GetApplicationUserModelId @ 0x180078840
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F5E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     GetCurrentApplicationUserModelId @ 0x180078820 (GetCurrentApplicationUserModelId.c)
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001FC34 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18001FCB4 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18006C084 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 */

LONG __stdcall GetApplicationUserModelId(
        HANDLE hProcess,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  void *v6; // rdx
  LONG v7; // ebx
  int AppUserModelId; // eax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v10[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !hProcess || !applicationUserModelIdLength || *applicationUserModelIdLength && !applicationUserModelId )
    return 87;
  *(_OWORD *)v10 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI **)v10, applicationUserModelIdLength);
  v7 = ARI::ProcessToken::SysAppId::OpenProcess((ARI::ProcessToken::SysAppId *)hProcess, v10, &v10[1], 0LL);
  if ( v7 )
  {
    if ( v7 == 1168 )
      v7 = 15703;
  }
  else
  {
    AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                       (ARI::ProcessToken::SysAppId *)v10[1],
                       (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*applicationUserModelIdLength,
                       &v11,
                       (unsigned int *)applicationUserModelId);
    v7 = AppUserModelId;
    if ( !AppUserModelId || AppUserModelId == 122 )
      *applicationUserModelIdLength = v11;
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI **)v10, v6);
  return v7;
}
