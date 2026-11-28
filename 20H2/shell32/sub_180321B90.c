/*
 * XREFs of sub_180321B90 @ 0x180321B90
 * Callers:
 *     sub_180132DB0 @ 0x180132DB0 (sub_180132DB0.c)
 *     sub_180324194 @ 0x180324194 (sub_180324194.c)
 * Callees:
 *     sub_18031F6E0 @ 0x18031F6E0 (sub_18031F6E0.c)
 */

__int64 __fastcall sub_180321B90(volatile signed __int32 *a1, __int64 a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(a1 + 4);
  if ( !v2 && a1 )
    sub_18031F6E0((LPVOID)a1, a2);
  return v2;
}
