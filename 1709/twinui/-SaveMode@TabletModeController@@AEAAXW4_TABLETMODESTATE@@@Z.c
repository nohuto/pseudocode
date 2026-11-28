/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18007382C
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180073E90 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_147d569164abea138b324eed304686dc_::operator() @ 0x18043A1F4 (_lambda_147d569164abea138b324eed304686dc_--operator().c)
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
