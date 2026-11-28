/*
 * XREFs of sub_18055D9D0 @ 0x18055D9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_18055D9D0(__int64 a1, _DWORD *a2)
{
  if ( !*(_BYTE *)(a1 + 101) )
    sub_180524954();
  *a2 = *(_DWORD *)(a1 + 72);
  return 0LL;
}
