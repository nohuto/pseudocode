/*
 * XREFs of sub_18035E320 @ 0x18035E320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035E320(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 16);
  return *(_QWORD *)(a1 + 16) == 0LL ? 0x80004005 : 0;
}
