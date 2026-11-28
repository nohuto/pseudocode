/*
 * XREFs of ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x180386964
 * Callers:
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803867E8 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x180386964 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x180386964 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 */

struct DirectUI::Element *__fastcall CHWNDView::_FindAppropriateElement(
        CHWNDView *this,
        struct DirectUI::Element *a2,
        HWND a3)
{
  struct DirectUI::Element *AppropriateElement; // rdi
  _DWORD *v4; // rcx
  __int64 v5; // rbp
  _QWORD *v6; // rsi
  struct DirectUI::Element *v7; // rsi
  __int64 v8; // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v10; // rax
  HWND v11; // rbx
  __int64 v12; // rax
  HWND HWND; // rax
  __int64 Children; // [rsp+30h] [rbp-38h]
  DirectUI::Value *v18; // [rsp+38h] [rbp-30h] BYREF

  AppropriateElement = 0LL;
  if ( a2 )
  {
    Children = DirectUI::Element::GetChildren(a2, &v18);
    v4 = (_DWORD *)Children;
    if ( Children )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= (*v4 & 0xFFFFFFFu) )
          break;
        v6 = v4 + 2;
        if ( (*v4 & 0x10000000) != 0 )
          v6 = (_QWORD *)*v6;
        v7 = (struct DirectUI::Element *)v6[v5];
        v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7);
        ClassInfoPtr = DirectUI::XElement::GetClassInfoPtr();
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, ClassInfoPtr) )
        {
          v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7);
          v11 = a3;
          if ( !(unsigned int)SHIsChildOrSelf(v10, a3) )
            AppropriateElement = v7;
        }
        else
        {
          v11 = a3;
        }
        if ( !AppropriateElement )
        {
          v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v12 + 80LL))(
                  v12,
                  CDUIView::Class)
            || (HWND = DirectUI::HWNDHost::GetHWND(v7), (unsigned int)SHIsChildOrSelf(HWND, v11)) )
          {
            AppropriateElement = CHWNDView::_FindAppropriateElement(this, v7, v11);
          }
          else
          {
            AppropriateElement = v7;
          }
        }
        v4 = (_DWORD *)Children;
        v5 = (unsigned int)(v5 + 1);
      }
      while ( !AppropriateElement );
      DirectUI::Value::Release(v18);
    }
  }
  return AppropriateElement;
}
