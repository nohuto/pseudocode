/*
 * XREFs of sub_18055DA10 @ 0x18055DA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_18055DA10(__int64 a1, _DWORD *a2)
{
  if ( !*(_BYTE *)(a1 + 101) )
    sub_180524954();
  *a2 = *(_DWORD *)(a1 + 76);
  return 0LL;
}
