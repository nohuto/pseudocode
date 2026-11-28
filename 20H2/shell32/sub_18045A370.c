/*
 * XREFs of sub_18045A370 @ 0x18045A370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045A370(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  *(_DWORD *)(a1 + 48) = a2;
  if ( a4 )
    *a4 = *(_DWORD *)(a1 + 64);
  return 0LL;
}
