/*
 * XREFs of ?s_TimerCallback@CInputMouseSetScrollLines@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18018CBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18018CB28 (-_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CInputMouseSetScrollLines::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  if ( !dword_18036AA7C )
  {
    dword_18036AA78 = a2[62];
    SystemSettings::DataModel::CInputMouseScrollSingleton::_ApplyMouseWheelState(a1);
  }
}
