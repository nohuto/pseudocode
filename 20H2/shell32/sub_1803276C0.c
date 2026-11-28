/*
 * XREFs of sub_1803276C0 @ 0x1803276C0
 * Callers:
 *     sub_180132E40 @ 0x180132E40 (sub_180132E40.c)
 *     sub_180132E50 @ 0x180132E50 (sub_180132E50.c)
 *     sub_1803286A0 @ 0x1803286A0 (sub_1803286A0.c)
 * Callees:
 *     sub_180325CAC @ 0x180325CAC (sub_180325CAC.c)
 */

__int64 __fastcall sub_1803276C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_180325CAC((LPVOID)a1);
  return v1;
}
