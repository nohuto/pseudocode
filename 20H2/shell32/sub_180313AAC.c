/*
 * XREFs of sub_180313AAC @ 0x180313AAC
 * Callers:
 *     sub_180313A1C @ 0x180313A1C (sub_180313A1C.c)
 * Callees:
 *     sub_18030F298 @ 0x18030F298 (sub_18030F298.c)
 *     sub_18030F480 @ 0x18030F480 (sub_18030F480.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 */

__int64 __fastcall sub_180313AAC(__int64 a1, int a2, __int64 a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v7; // rax

  v5 = *(DirectUI::Element **)(a3 + 8);
  if ( v5 && DirectUI::Element::GetKeyWithin(v5) )
  {
    *(_QWORD *)(a3 + 80) = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(a3 + 96) = 1;
  }
  if ( *(_BYTE *)(a3 + 96) || *(_BYTE *)(a1 + 536) )
  {
    v7 = *(_QWORD *)(a3 + 24);
    *(_WORD *)(a3 + 96) = 257;
    if ( !v7 )
      v7 = *(_QWORD *)(a3 + 40);
    *(_QWORD *)(a3 + 88) = v7;
  }
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    *(_BYTE *)(a3 + 98) = sub_18030F480(a1);
    *(_BYTE *)(a3 + 99) = sub_18030F298(a1);
    sub_180316530(a1, 0LL);
    sub_180315500(a1, 0LL);
  }
  return 0LL;
}
