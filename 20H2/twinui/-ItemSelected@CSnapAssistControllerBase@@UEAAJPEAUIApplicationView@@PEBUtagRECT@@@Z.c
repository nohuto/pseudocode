/*
 * XREFs of ?ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z @ 0x180386FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180033EFC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::ItemSelected(
        CSnapAssistControllerBase *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        const struct tagRECT *a3)
{
  __int64 WindowForView; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
  if ( !WindowForView )
  {
    v7 = -2147019873;
    v8 = 110LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, const struct tagRECT *, __int64))(**((_QWORD **)this + 7) + 24LL))(
         *((_QWORD *)this + 7),
         WindowForView,
         a3,
         2LL);
  if ( v7 < 0 )
  {
    v8 = 111LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))(**((_QWORD **)this + 10) + 24LL))(
    *((_QWORD *)this + 10),
    a2,
    4LL);
  return 0LL;
}
