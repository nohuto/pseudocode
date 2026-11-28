/*
 * XREFs of sub_1800B8510 @ 0x1800B8510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B8510(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // rax

  v3 = *a3 - 0x11CFEBE462112AA2LL;
  if ( *a3 == 0x11CFEBE462112AA2LL )
    v3 = a3[1] - 0x2D29E7AF2000FBA5LL;
  if ( !v3 )
    return a1 + 88;
  if ( !a2 )
    return 0LL;
  v5 = *a3 - 132096LL;
  if ( *a3 == 132096LL )
    v5 = a3[1] - 0x46000000000000C0LL;
  if ( v5 )
    return 0LL;
  else
    return a1 + 88;
}
