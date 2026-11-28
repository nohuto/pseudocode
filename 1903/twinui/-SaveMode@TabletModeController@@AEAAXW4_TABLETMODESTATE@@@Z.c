/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800541B4
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180046990 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F24D4 (_lambda_7170bdd57d44cc53ad525ceedd6b69de_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::SaveMode(TabletModeController *this, const _TABLETMODESTATE mode)
{
  SHRegSetBOOL(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
    L"TabletMode",
    mode == TABLETMODESTATE_TABLETMODE);
}
