/*
 * XREFs of sub_18038D920 @ 0x18038D920
 * Callers:
 *     sub_18038DCF0 @ 0x18038DCF0 (sub_18038DCF0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18038D920(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805BECC8;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
