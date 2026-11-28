/*
 * XREFs of ?s_TimerCallback@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801BC3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x1801899D8 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ @ 0x1801BBFA8 (-_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  _DWORD *v3; // rbx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2 + 184;
  (*(void (__fastcall **)(_QWORD, char *, PTP_TIMER))(**((_QWORD **)a2 + 22) + 56LL))(
    *((_QWORD *)a2 + 22),
    a2 + 184,
    a3);
  if ( *v3 )
  {
    v5 = 0;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
      (__int64)a2,
      &v6);
    SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer((SystemSettings::ContinuumSetting::CContinuumSettingSingleton *)a2);
  }
}
