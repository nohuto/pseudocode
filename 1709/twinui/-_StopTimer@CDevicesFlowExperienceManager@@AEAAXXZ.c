/*
 * XREFs of ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x180243E04
 * Callers:
 *     ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x180242EB8 (--1CDevicesFlowExperienceManager@@EEAA@XZ.c)
 *     ?OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802434C0 (-OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802435B0 (-OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDevicesFlowExperienceManager::_StopTimer(CDevicesFlowExperienceManager *this)
{
  _TP_TIMER *ptpTimer; // rcx

  ptpTimer = this->_ptpTimer;
  if ( ptpTimer )
    SetThreadpoolTimer(ptpTimer, 0LL, 0, 0);
}
