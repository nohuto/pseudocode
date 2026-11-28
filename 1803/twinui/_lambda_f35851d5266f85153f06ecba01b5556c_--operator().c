/*
 * XREFs of _lambda_f35851d5266f85153f06ecba01b5556c_::operator() @ 0x180385280
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_f35851d5266f85153f06ecba01b5556c___ @ 0x180384E30 (CVirtualDesktopManager--_OnViewAdded__lambda_f35851d5266f85153f06ecba01b5556c___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_f35851d5266f85153f06ecba01b5556c_::operator()(_QWORD **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[12] + 112LL))((*a1)[12], *a1[1], 0LL);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      499LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
