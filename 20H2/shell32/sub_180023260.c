/*
 * XREFs of sub_180023260 @ 0x180023260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804520D0 @ 0x1804520D0 (sub_1804520D0.c)
 */

__int64 __fastcall sub_180023260(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_1804520D0((LPVOID)a1);
  return v1;
}
