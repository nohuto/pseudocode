/*
 * XREFs of ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x18050D84C
 * Callers:
 *     _lambda_0c83303345758aed638ec4098cffc44e_::operator() @ 0x180425F20 (_lambda_0c83303345758aed638ec4098cffc44e_--operator().c)
 *     _lambda_a3eb89d6ebf86fcc6c4a6456d9628d16_::operator() @ 0x18057A1C4 (_lambda_a3eb89d6ebf86fcc6c4a6456d9628d16_--operator().c)
 *     _lambda_bd7e04f43bdb4c281c5c8f743b4b69e9_::operator() @ 0x18057B7A8 (_lambda_bd7e04f43bdb4c281c5c8f743b4b69e9_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
