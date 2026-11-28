/*
 * XREFs of sub_180535A30 @ 0x180535A30
 * Callers:
 *     sub_180139FE0 @ 0x180139FE0 (sub_180139FE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180535A30(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 32);
  return *(_QWORD *)(a1 + 32) == 0LL ? 0x80004005 : 0;
}
