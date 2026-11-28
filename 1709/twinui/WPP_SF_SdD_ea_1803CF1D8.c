/*
 * XREFs of WPP_SF_SdD @ 0x1803CF1D8
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x1803CE440 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SdD(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const wchar_t *_a3,
        int Logger_0,
        unsigned int id)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( _a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _a3[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = 2 * v7;
  if ( !_a3 )
    _a3 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids,
    0x22u,
    _a3,
    v8,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
