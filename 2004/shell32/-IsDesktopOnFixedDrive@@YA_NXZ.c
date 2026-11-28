/*
 * XREFs of ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x18042C4E0
 * Callers:
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x180038974 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x180582C40 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1805831BC (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??R_lambda_b7b28228d719e2d9f88c278b0f6e30eb_@@QEBAJXZ @ 0x18042A720 (--R_lambda_b7b28228d719e2d9f88c278b0f6e30eb_@@QEBAJXZ.c)
 */

bool IsDesktopOnFixedDrive(void)
{
  bool *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v1 = (bool *)&v2;
  _lambda_b7b28228d719e2d9f88c278b0f6e30eb_::operator()(&v1);
  return v2;
}
