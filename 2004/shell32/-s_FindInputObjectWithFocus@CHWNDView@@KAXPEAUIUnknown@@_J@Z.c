/*
 * XREFs of ?s_FindInputObjectWithFocus@CHWNDView@@KAXPEAUIUnknown@@_J@Z @ 0x180417300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CHWNDView::s_FindInputObjectWithFocus(struct IUnknown *a1, DirectUI::Element **a2)
{
  DirectUI::Element *v4; // rcx
  _DWORD *Children; // rax
  _DWORD *v6; // rdi
  DirectUI::Element **v7; // rbx
  DirectUI::Element **v8; // rcx
  DirectUI::Value *v9; // [rsp+20h] [rbp-18h] BYREF

  if ( !*a2 && !(unsigned int)IUnknown_HasFocusIO(a1) )
  {
    v4 = (DirectUI::Element *)((unsigned __int64)&a1[-25] & -(__int64)(a1 != 0LL));
    *a2 = v4;
    if ( (DirectUI::Element::GetActive(v4) & 2) == 0 )
    {
      Children = (_DWORD *)DirectUI::Element::GetChildren(*a2, &v9);
      v6 = Children;
      if ( Children )
      {
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v7 = (DirectUI::Element **)(Children + 2);
          v8 = (*Children & 0x10000000) != 0 ? (DirectUI::Element **)*v7 : (DirectUI::Element **)(Children + 2);
          if ( (DirectUI::Element::GetActive(*v8) & 2) != 0 )
          {
            if ( (*v6 & 0x10000000) != 0 )
              v7 = (DirectUI::Element **)*v7;
            *a2 = *v7;
          }
        }
        DirectUI::Value::Release(v9);
      }
    }
  }
}
