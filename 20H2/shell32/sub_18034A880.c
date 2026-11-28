/*
 * XREFs of sub_18034A880 @ 0x18034A880
 * Callers:
 *     sub_180133250 @ 0x180133250 (sub_180133250.c)
 *     sub_18034E4D0 @ 0x18034E4D0 (sub_18034E4D0.c)
 * Callees:
 *     sub_1803466C0 @ 0x1803466C0 (sub_1803466C0.c)
 */

__int64 __fastcall sub_18034A880(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_1803466C0((LPVOID)a1, 1);
  return v1;
}
