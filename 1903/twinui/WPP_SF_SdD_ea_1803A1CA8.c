/*
 * XREFs of WPP_SF_SdD @ 0x1803A1CA8
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x1803A0EA4 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SdD(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const _GUID *_a3,
        int Logger_0,
        unsigned int id)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( _a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)&_a3->Data1 + v6) );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !_a3 )
    _a3 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids,
    0x22u,
    _a3,
    v7,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
