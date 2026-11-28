/*
 * XREFs of ?s_TimerCallback@CInputMouseSetScrollLines@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801B7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B7E38 (-_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CInputMouseSetScrollLines::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  if ( !dword_1803E4ECC )
  {
    dword_1803E4EC8 = a2[62];
    SystemSettings::DataModel::CInputMouseScrollSingleton::_ApplyMouseWheelState(a1);
  }
}
