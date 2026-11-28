/*
 * XREFs of sub_1801079C0 @ 0x1801079C0
 * Callers:
 *     sub_1801078F0 @ 0x1801078F0 (sub_1801078F0.c)
 *     sub_180132A60 @ 0x180132A60 (sub_180132A60.c)
 *     sub_180132A70 @ 0x180132A70 (sub_180132A70.c)
 * Callees:
 *     sub_1801079F4 @ 0x1801079F4 (sub_1801079F4.c)
 */

__int64 __fastcall sub_1801079C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_1801079F4((LPVOID)a1);
  return v1;
}
