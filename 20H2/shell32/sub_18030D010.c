/*
 * XREFs of sub_18030D010 @ 0x18030D010
 * Callers:
 *     sub_18030D11C @ 0x18030D11C (sub_18030D11C.c)
 * Callees:
 *     sub_180300FDC @ 0x180300FDC (sub_180300FDC.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180319A78 @ 0x180319A78 (sub_180319A78.c)
 */

__int64 __fastcall sub_18030D010(__int64 a1, unsigned int a2, DirectUI::Element *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  int v9; // ebx

  v6 = StrToID(L"eltRateChart");
  Descendent = DirectUI::Element::FindDescendent(a3, v6);
  v8 = sub_180300FDC((__int64)Descendent);
  v9 = sub_180319A78(a2, v8, *(unsigned int *)(a1 + 144), *(_QWORD *)(a1 + 80), a1 + 176);
  if ( v9 >= 0 && *(_BYTE *)(a1 + 160) )
    sub_180314944(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
  return (unsigned int)v9;
}
