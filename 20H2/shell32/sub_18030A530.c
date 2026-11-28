/*
 * XREFs of sub_18030A530 @ 0x18030A530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180305570 @ 0x180305570 (sub_180305570.c)
 */

__int64 __fastcall sub_18030A530(__int64 a1, char a2)
{
  unsigned int v4; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // edx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147467259;
  if ( (int)sub_180305570(a1, &v10) >= 0 && v10 )
  {
    v5 = *(DirectUI::Element **)(a1 + 128);
    v6 = StrToID(L"eltDivider");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = 3;
    if ( !a2 )
      v8 = -3;
    return (unsigned int)DirectUI::Element::SetLayoutPos(Descendent, v8);
  }
  return v4;
}
