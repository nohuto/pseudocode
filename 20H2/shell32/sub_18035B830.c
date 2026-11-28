/*
 * XREFs of sub_18035B830 @ 0x18035B830
 * Callers:
 *     sub_18035C178 @ 0x18035C178 (sub_18035C178.c)
 * Callees:
 *     sub_18035A7D4 @ 0x18035A7D4 (sub_18035A7D4.c)
 */

__int64 __fastcall sub_18035B830(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18035A7D4((LPVOID)a1);
  return v1;
}
