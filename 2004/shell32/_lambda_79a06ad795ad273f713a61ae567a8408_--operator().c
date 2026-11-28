/*
 * XREFs of _lambda_79a06ad795ad273f713a61ae567a8408_::operator() @ 0x180127E74
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408___ @ 0x180127148 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_79a06ad795ad273f713a61ae567a8408_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 104LL))(a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6C,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
