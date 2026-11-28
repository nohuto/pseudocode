/*
 * XREFs of sub_18035B800 @ 0x18035B800
 * Callers:
 *     sub_180133840 @ 0x180133840 (sub_180133840.c)
 *     sub_18035C0AC @ 0x18035C0AC (sub_18035C0AC.c)
 * Callees:
 *     sub_18035A77C @ 0x18035A77C (sub_18035A77C.c)
 */

__int64 __fastcall sub_18035B800(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18035A77C((LPVOID)a1);
  return v1;
}
