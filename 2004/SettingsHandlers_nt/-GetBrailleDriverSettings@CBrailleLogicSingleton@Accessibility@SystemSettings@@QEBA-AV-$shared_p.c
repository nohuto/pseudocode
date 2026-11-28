/*
 * XREFs of ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x1800299D4
 * Callers:
 *     ??0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800318E8 (--0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180031BB0 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180031D20 (-HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 *     ?get_IsEnabled@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180031EA0 (-get_IsEnabled@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180032200 (-DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180032400 (-GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180032490 (-GetPossibleValues@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  volatile signed __int32 *v5; // rdi

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *((_QWORD *)&xmmword_18039A510 + 1);
  v4 = xmmword_18039A510;
  if ( *((_QWORD *)&xmmword_18039A510 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_18039A510 + 1) + 8LL));
    v5 = (volatile signed __int32 *)a2[1];
    if ( v5 )
    {
      if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
        if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      }
    }
  }
  a2[1] = v3;
  *a2 = v4;
  return a2;
}
