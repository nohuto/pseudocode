/*
 * XREFs of _lambda_25c7d140dba64b06f78310363dcb67ca_::operator() @ 0x180098EC8
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___ @ 0x180098D70 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_25c7d140dba64b06f78310363dcb67ca_::operator()(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, **a1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3665LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
