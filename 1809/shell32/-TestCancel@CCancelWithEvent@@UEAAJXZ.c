/*
 * XREFs of ?TestCancel@CCancelWithEvent@@UEAAJXZ @ 0x1800FCA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCancelWithEvent::TestCancel(HANDLE *this)
{
  return WaitForSingleObject(this[2], 0) != 258 ? 0x80010002 : 0;
}
