/*
 * XREFs of sub_1802A9400 @ 0x1802A9400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A9400(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned __int64 v3; // rax

  v2 = 0;
  *(_QWORD *)(a1 + 48) += a2;
  v3 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 48) > v3 )
  {
    v2 = 1;
    *(_QWORD *)(a1 + 48) = v3;
  }
  return v2;
}
