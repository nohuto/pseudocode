/*
 * XREFs of sub_180465C30 @ 0x180465C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180465C30(struct DirectUI::Element *a1, int a2, int a3)
{
  _DWORD *Children; // rax
  DirectUI::Element **v7; // rcx
  DirectUI::Element *v8; // rbx
  const struct tagSIZE *DesiredSize; // r14
  int v10; // r11d
  LONG cx; // eax
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-48h] BYREF
  DirectUI::Value *v13; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 > 0 && a3 > 0 )
  {
    v13 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v13);
    if ( Children )
    {
      v7 = (DirectUI::Element **)(Children + 2);
      if ( (*Children & 0x10000000) != 0 )
        v7 = (DirectUI::Element **)*v7;
      v8 = *v7;
      DesiredSize = DirectUI::Element::GetDesiredSize(*v7);
      if ( DesiredSize )
      {
        v12 = 0LL;
        v10 = DirectUI::Element::GetMargin(v8, &v12)->left + *((_DWORD *)a1 + 54);
        if ( v10 >= a2 )
        {
          DirectUI::Layout::UpdateLayoutRect(a1, a2, a3, v8, v10, 0, 0, 0);
        }
        else
        {
          cx = DesiredSize->cx;
          if ( DesiredSize->cx >= a2 - v10 )
            cx = a2 - v10;
          DirectUI::Layout::UpdateLayoutRect(a1, a2, a3, v8, v10, 0, cx, a3);
        }
        sub_1800C5FE4(&v12);
      }
    }
    sub_1800C5FE4(&v13);
  }
}
