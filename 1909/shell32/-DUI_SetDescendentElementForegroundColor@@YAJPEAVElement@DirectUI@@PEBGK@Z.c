/*
 * XREFs of ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x1804E5A40
 * Callers:
 *     _lambda_39870b981a81837f1a85ee89589bb574_::operator() @ 0x180401544 (_lambda_39870b981a81837f1a85ee89589bb574_--operator().c)
 *     _lambda_37be0e0391dc65893297bad25ab9702c_::operator() @ 0x18054F0FC (_lambda_37be0e0391dc65893297bad25ab9702c_--operator().c)
 *     _lambda_e92b740c3d5a452042ef7d2f1b547d0c_::operator() @ 0x1805507AC (_lambda_e92b740c3d5a452042ef7d2f1b547d0c_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementForegroundColor(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( !Descendent )
  {
    v7 = -2147023728;
    v8 = 819LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\lib\\duiutil.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = DirectUI::Element::SetForegroundColor(Descendent, a3);
  if ( v7 < 0 )
  {
    v8 = 820LL;
    goto LABEL_3;
  }
  return 0LL;
}
