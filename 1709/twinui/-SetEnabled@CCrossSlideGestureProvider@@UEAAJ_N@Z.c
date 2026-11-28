/*
 * XREFs of ?SetEnabled@CCrossSlideGestureProvider@@UEAAJ_N@Z @ 0x1800B98F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossSlideGestureProvider::SetEnabled(CCrossSlideGestureProvider *this, bool fEnabled)
{
  LOBYTE(this->_rgClients._celem) = fEnabled;
  return 0LL;
}
