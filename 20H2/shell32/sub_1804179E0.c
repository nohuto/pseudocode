/*
 * XREFs of sub_1804179E0 @ 0x1804179E0
 * Callers:
 *     sub_18041782C @ 0x18041782C (sub_18041782C.c)
 *     sub_1804179E0 @ 0x1804179E0 (sub_1804179E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804179E0 @ 0x1804179E0 (sub_1804179E0.c)
 */

__int64 __fastcall sub_1804179E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _DWORD *Children; // r15
  __int64 v7; // rbp
  _QWORD *v8; // r14
  DirectUI::HWNDHost *v9; // r14
  __int64 v10; // rdi
  unsigned __int8 (__fastcall *v11)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  HWND HWND; // rax
  DirectUI::Value *v17; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0LL;
  if ( a2 )
  {
    Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v17);
    if ( Children )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= (*Children & 0xFFFFFFFu) )
          break;
        v8 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
          v8 = (_QWORD *)*v8;
        v9 = (DirectUI::HWNDHost *)v8[v7];
        v10 = (*(__int64 (__fastcall **)(DirectUI::HWNDHost *))(*(_QWORD *)v9 + 280LL))(v9);
        v11 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL);
        ClassInfoPtr = DirectUI::XElement::GetClassInfoPtr();
        if ( v11(v10, ClassInfoPtr) )
        {
          v13 = (*(__int64 (__fastcall **)(DirectUI::HWNDHost *))(*(_QWORD *)v9 + 360LL))(v9);
          if ( !(unsigned int)SHIsChildOrSelf(v13, a3) )
            v3 = (__int64)v9;
        }
        if ( !v3 )
        {
          v14 = (*(__int64 (__fastcall **)(DirectUI::HWNDHost *))(*(_QWORD *)v9 + 280LL))(v9);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 80LL))(v14, qword_1806DA130)
            || (HWND = DirectUI::HWNDHost::GetHWND(v9), (unsigned int)SHIsChildOrSelf(HWND, a3)) )
          {
            v3 = sub_1804179E0(a1, v9, a3);
          }
          else
          {
            v3 = (__int64)v9;
          }
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( !v3 );
      DirectUI::Value::Release(v17);
    }
  }
  return v3;
}
