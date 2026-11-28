/*
 * XREFs of sub_1800732DC @ 0x1800732DC
 * Callers:
 *     sub_180073D40 @ 0x180073D40 (sub_180073D40.c)
 *     sub_1800D1568 @ 0x1800D1568 (sub_1800D1568.c)
 * Callees:
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_180073594 @ 0x180073594 (sub_180073594.c)
 *     sub_18007432C @ 0x18007432C (sub_18007432C.c)
 *     sub_180087BC0 @ 0x180087BC0 (sub_180087BC0.c)
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     sub_1800C5A20 @ 0x1800C5A20 (sub_1800C5A20.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800732DC(IUnknown **a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  bool v4; // dl
  HRESULT BOOL; // eax
  BOOL v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9[3]; // [rsp+40h] [rbp-C8h] BYREF
  BOOL value[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  if ( Descendent )
  {
    if ( (unsigned __int8)sub_18007432C(a1) )
      goto LABEL_5;
    *(_OWORD *)&v9[1] = xmmword_180609450;
    if ( !(unsigned int)sub_180073594(a1, L"ReadingPaneSizer_Visible", &qword_1806018E0, &v9[1]) )
    {
      *(_OWORD *)&v9[1] = xmmword_180609B30;
      if ( (unsigned int)sub_180073594(a1, L"PreviewPaneSizer_Visible", &qword_1806018D0, &v9[1]) )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        v4 = 1;
        goto LABEL_6;
      }
LABEL_5:
      DirectUI::Element::SetVisible(Descendent, 0);
      v4 = 0;
LABEL_6:
      DirectUI::Element::SetEnabled(Descendent, v4);
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      return;
    }
    DirectUI::Element::SetVisible(Descendent, 1);
    DirectUI::Element::SetEnabled(Descendent, 1);
    DirectUI::Element::SetLayoutPos(Descendent, 2);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(a1[27], &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
    {
      BOOL = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", value);
      v6 = value[0];
      if ( BOOL < 0 )
        v6 = 1;
      value[0] = v6;
      sub_18006DE60((__int64)Descendent, v9);
      sub_1800A7C34(v9[0], 49LL, &v8);
      if ( (int)sub_180087BC0((_DWORD)hInstance, (unsigned int)value[0] + 16757, v8, v8, (__int64)&v9[1]) >= 0 )
        sub_1800C5A20(Descendent, v9[1], 0LL);
      if ( LoadStringW(hInstance, value[0] + 50209, Buffer, 200) )
        DirectUI::Element::SetAccDesc(Descendent, Buffer);
      if ( value[0] )
        v7 = DirectUI::Element::GetAccState((DirectUI::Element *)a1) | 0x10;
      else
        v7 = DirectUI::Element::GetAccState((DirectUI::Element *)a1) & 0xFFFFFFEF;
      DirectUI::Element::SetAccState(Descendent, v7);
    }
    sub_1800E2310(&ppvOut);
  }
}
