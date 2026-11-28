/*
 * XREFs of ??1?$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015432C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$20 @ 0x180154095 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$20.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B364 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>::~unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>(
        char **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rbx

  v4 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)(v4 + 120),
      a2,
      a3,
      a4);
    `eh vector destructor iterator'(
      v4,
      24LL,
      5LL,
      (void (*)(void *))Microsoft::Diagnostics::ConsumerEventRateInfo::~ConsumerEventRateInfo);
    operator delete(v4);
  }
}
