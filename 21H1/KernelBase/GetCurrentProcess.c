/*
 * XREFs of GetCurrentProcess @ 0x18003AC50
 * Callers:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18003A0BC (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18003A174 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003A994 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ReplaceFileExInternal @ 0x18004E320 (ReplaceFileExInternal.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18005EE48 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetCurrentApplicationUserModelId @ 0x180078080 (GetCurrentApplicationUserModelId.c)
 *     AppXPostSuccessExtension @ 0x18007ABF0 (AppXPostSuccessExtension.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180086A48 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     BasepGetEdpFileCopyAction @ 0x1800C1B84 (BasepGetEdpFileCopyAction.c)
 *     WerpLaunchAeDebug @ 0x1800FA93C (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x1800FC7D0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetCurrentProcess()
{
  return (HANDLE)-1LL;
}
