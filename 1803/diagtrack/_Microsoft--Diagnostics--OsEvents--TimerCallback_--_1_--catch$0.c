/*
 * XREFs of _Microsoft::Diagnostics::OsEvents::TimerCallback_::_1_::catch$0 @ 0x18003BDF7
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void *__fastcall Microsoft::Diagnostics::OsEvents::TimerCallback_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A01F, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 56));
  return &loc_18003BDE3;
}
