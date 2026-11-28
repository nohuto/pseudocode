/*
 * XREFs of sub_180524598 @ 0x180524598
 * Callers:
 *     sub_1800A0D9C @ 0x1800A0D9C (sub_1800A0D9C.c)
 *     sub_1800AA680 @ 0x1800AA680 (sub_1800AA680.c)
 *     sub_1805244EC @ 0x1805244EC (sub_1805244EC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180524598(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  if ( a2 )
  {
    v2 = *(_QWORD *)(a1 + 280);
    if ( *(_DWORD *)(a1 + 296) > a2 || !v2 )
      *(_DWORD *)(a1 + 296) = a2;
    if ( *(_DWORD *)(a1 + 292) < a2 )
      *(_DWORD *)(a1 + 292) = a2;
    *(_QWORD *)(a1 + 280) = v2 + 1;
    *(_QWORD *)(a1 + 272) += a2;
  }
}
