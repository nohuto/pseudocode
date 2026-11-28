/*
 * XREFs of ?get_WindowHandle@ExternalStringFeedbackItem@@UEAAJPEAPEAUHWND__@@@Z @ 0x180228110
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExternalStringFeedbackItem::get_WindowHandle(ExternalStringFeedbackItem *this, HWND *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 6) + 144LL))(*((_QWORD *)this + 6), &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
