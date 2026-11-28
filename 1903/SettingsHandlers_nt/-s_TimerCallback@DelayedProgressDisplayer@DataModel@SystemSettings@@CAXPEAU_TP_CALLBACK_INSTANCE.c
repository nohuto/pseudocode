/*
 * XREFs of ?s_TimerCallback@DelayedProgressDisplayer@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18019F380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        volatile __int32 *a2,
        PTP_TIMER a3)
{
  __int32 v3; // r8d
  __int64 v4; // rcx

  v3 = _InterlockedExchange(a2 + 6, 0);
  v4 = *((_QWORD *)a2 + 2);
  if ( v3 )
    LOBYTE(a2) = 1;
  else
    a2 = 0LL;
  (*(void (__fastcall **)(__int64, volatile __int32 *))(*(_QWORD *)v4 + 168LL))(v4, a2);
}
