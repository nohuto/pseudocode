/*
 * XREFs of ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1800D2190
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E68 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015ADB0 (--1-$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U-$default_delete@UHeartBeatCounters@D.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024B240 (--1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::HeartBeatCounters *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x118);
  }
}
