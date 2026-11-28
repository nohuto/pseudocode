/*
 * XREFs of ?GetPossibleValues@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180031090
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetListValues @ 0x1800213C4 (_anonymous_namespace_--GetListValues.c)
 *     ?GetNotificationTimeoutSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180029A80 (-GetNotificationTimeoutSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        struct IInspectable **a2)
{
  _QWORD *NotificationTimeoutSettings; // rax
  unsigned int ListValues; // eax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-10h]

  NotificationTimeoutSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetNotificationTimeoutSettings(
                                  (__int64)this,
                                  &v8);
  ListValues = anonymous_namespace_::GetListValues((__int64 *)(*NotificationTimeoutSettings + 8LL), a2);
  v5 = v9;
  v6 = ListValues;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return v6;
}
