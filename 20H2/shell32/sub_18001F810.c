/*
 * XREFs of sub_18001F810 @ 0x18001F810
 * Callers:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 * Callees:
 *     sub_18001F83C @ 0x18001F83C (sub_18001F83C.c)
 */

__int64 __fastcall sub_18001F810(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18001F83C((LPVOID)a1);
  return v1;
}
