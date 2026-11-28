/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch$17 @ 0x18015C264
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch_17(wil *a1, __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
  {
    *(_QWORD *)(a2 + 4384) = a2 + 48;
    *(_DWORD *)(a2 + 4392) = 4;
    *(_DWORD *)(a2 + 4396) = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802362FE, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)(a2 + 4352));
  }
  return &loc_18015C1C0;
}
