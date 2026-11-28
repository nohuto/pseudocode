/*
 * XREFs of ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x1801EF940
 * Callers:
 *     ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x1801EE888 (--1CDevicesFlowExperienceManager@@EEAA@XZ.c)
 *     ?OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EEF80 (-OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EF080 (-OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDevicesFlowExperienceManager::_StopTimer(CDevicesFlowExperienceManager *this)
{
  _TP_TIMER *v1; // rcx

  v1 = (_TP_TIMER *)*((_QWORD *)this + 14);
  if ( v1 )
    SetThreadpoolTimer(v1, 0LL, 0, 0);
}
