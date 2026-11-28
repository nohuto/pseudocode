/*
 * XREFs of UdpIncompatibleUroCalloutNotify @ 0x1C011A5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpIncompatibleUroCalloutNotify(char a1)
{
  if ( a1 )
    _interlockedbittestandreset(&UroDisabledMask, 1u);
  else
    _interlockedbittestandset(&UroDisabledMask, 1u);
  _InterlockedIncrement(&UdpUsoEpoch);
  return 0LL;
}
