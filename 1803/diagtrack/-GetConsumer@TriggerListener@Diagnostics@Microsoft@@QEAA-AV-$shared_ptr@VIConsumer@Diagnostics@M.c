/*
 * XREFs of ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerDataType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800751A8
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x180072E98 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180072FDC (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x180079ED8 (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_IN.c)
 *     _lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_::operator() @ 0x1800B3370 (_lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_--operator().c)
 *     ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800EC7DC (-SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@V-$ba.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::GetConsumer(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  __int16 v4; // r8
  __int64 v5; // rcx

  *a2 = 0LL;
  a2[1] = 0LL;
  if ( (_BYTE)a3 )
  {
    v4 = HIBYTE(a3);
    v5 = *(_QWORD *)(a1 + 16 * ((unsigned __int8)v4 + 27LL) + 8);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v5 = *(_QWORD *)(a1 + 16 * ((unsigned __int8)v4 + 27LL) + 8);
    }
    *a2 = *(_QWORD *)(a1 + 16 * ((unsigned __int8)v4 + 27LL));
    a2[1] = v5;
  }
  return a2;
}
