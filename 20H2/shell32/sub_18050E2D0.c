/*
 * XREFs of sub_18050E2D0 @ 0x18050E2D0
 * Callers:
 *     sub_18012D0C4 @ 0x18012D0C4 (sub_18012D0C4.c)
 *     sub_180426900 @ 0x180426900 (sub_180426900.c)
 *     sub_18057AC54 @ 0x18057AC54 (sub_18057AC54.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_18050E2D0(DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( !Descendent )
  {
    v7 = -2147023728;
    v8 = 819;
LABEL_3:
    sub_18006CA9C((int)retaddr, v8, (int)"shell\\lib\\duiutil.cpp", v7);
    return (unsigned int)v7;
  }
  v7 = DirectUI::Element::SetForegroundColor(Descendent, a3);
  if ( v7 < 0 )
  {
    v8 = 820;
    goto LABEL_3;
  }
  return 0LL;
}
