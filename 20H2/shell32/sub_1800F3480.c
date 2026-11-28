/*
 * XREFs of sub_1800F3480 @ 0x1800F3480
 * Callers:
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_1800F3588 @ 0x1800F3588 (sub_1800F3588.c)
 *     sub_1800F3FD4 @ 0x1800F3FD4 (sub_1800F3FD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800F3480(DirectUI::Element *a1, __int64 a2, struct DirectUI::Element *a3)
{
  int v5; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rbp
  __int64 Children; // rax
  int v10; // eax
  DirectUI::Value *v11; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)sub_1800F3588(a2) )
  {
    v5 = -2147467259;
    v7 = StrToID(L"PreviewButton");
    Descendent = DirectUI::Element::FindDescendent(a1, v7);
    if ( Descendent )
    {
      v11 = 0LL;
      Children = DirectUI::Element::GetChildren(a1, &v11);
      if ( Children )
      {
        v10 = sub_1800F3FD4(Children, Descendent);
        if ( v10 != -1 )
        {
          v5 = DirectUI::Element::Insert(a1, a3, v10 + 1);
          if ( v5 >= 0 )
            v5 = DirectUI::Element::SetLayoutPos(a3, 2);
        }
      }
      sub_1800C5FE4(&v11);
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::Add(a1, a3);
  }
  return (unsigned int)v5;
}
