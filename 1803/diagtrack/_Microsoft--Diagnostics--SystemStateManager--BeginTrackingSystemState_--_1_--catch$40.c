/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$40 @ 0x180086D0F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch_40(
        wil *a1,
        __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  if ( (unsigned int)wil::ResultFromCaughtException(a1) == -2147024891
    && (unsigned int)hProvider > 3
    && (qword_1802D0100 & 0x400) != 0
    && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C4BA, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 1200));
  }
  return &loc_180086C82;
}
