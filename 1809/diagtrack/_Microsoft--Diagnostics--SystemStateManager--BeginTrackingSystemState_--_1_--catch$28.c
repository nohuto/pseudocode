/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$28 @ 0x18009F739
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch_28(
        wil *a1,
        __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  if ( (unsigned int)wil::ResultFromCaughtException(a1) == -2147024891
    && hProvider > 3u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD10E, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 1392));
  }
  return &loc_18009F62F;
}
