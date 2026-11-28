/*
 * XREFs of sub_180329890 @ 0x180329890
 * Callers:
 *     sub_180328BA4 @ 0x180328BA4 (sub_180328BA4.c)
 * Callees:
 *     sub_180328DA0 @ 0x180328DA0 (sub_180328DA0.c)
 */

__int64 __fastcall sub_180329890(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 && a1 )
    sub_180328DA0((LPVOID)a1, 1);
  return v1;
}
