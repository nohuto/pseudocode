/*
 * XREFs of GetCurrentProcess @ 0x18003CBE0
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AE70 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800134A8 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003CB38 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ReplaceFileExInternal @ 0x1800652B0 (ReplaceFileExInternal.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18006FD3C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     GetCurrentApplicationUserModelId @ 0x18007F6C0 (GetCurrentApplicationUserModelId.c)
 *     AppXPostSuccessExtension @ 0x1800828E0 (AppXPostSuccessExtension.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18008E018 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     BasepGetEdpFileCopyAction @ 0x1800E2DA4 (BasepGetEdpFileCopyAction.c)
 *     WerpLaunchAeDebug @ 0x18011CED0 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x18011ED60 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetCurrentProcess()
{
  return (HANDLE)-1LL;
}
