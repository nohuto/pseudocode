/*
 * XREFs of ??R?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVConsumerDropRateMonitor@Diagnostics@Microsoft@@@Z @ 0x1801B4814
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3334 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B9B8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::default_delete<Microsoft::Diagnostics::ConsumerDropRateMonitor>::operator()(
        __int64 a1,
        char *a2,
        __int64 a3,
        const char *a4)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 120),
      (__int64)a2,
      a3,
      a4);
    `eh vector destructor iterator'(
      a2,
      24LL,
      5LL,
      (void (*)(void *))Microsoft::Diagnostics::ConsumerEventRateInfo::~ConsumerEventRateInfo);
    operator delete(a2);
  }
}
