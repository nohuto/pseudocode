/*
 * XREFs of sub_180016FF0 @ 0x180016FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017044 @ 0x180017044 (sub_180017044.c)
 *     sub_1800171F4 @ 0x1800171F4 (sub_1800171F4.c)
 */

__int64 __fastcall sub_180016FF0(__int64 a1)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( (int)sub_1800171F4(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 84), a1) >= 0 )
  {
    sub_180017044(*(_QWORD *)(a1 + 48), 0LL, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 36));
    return 1;
  }
  return v2;
}
