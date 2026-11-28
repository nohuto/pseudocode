/*
 * XREFs of sub_1800F46E0 @ 0x1800F46E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F472C @ 0x1800F472C (sub_1800F472C.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 */

__int64 __fastcall sub_1800F46E0(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 89) )
  {
    sub_1800F472C(*(_QWORD *)(a1 + 64));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 88) && (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(a1, &unk_1806220E0, *(unsigned __int8 *)(a1 + 89));
  return 0LL;
}
