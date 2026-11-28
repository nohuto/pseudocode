/*
 * XREFs of _lambda_d4e6380a0049dde8304ab9d249101cc9_::operator() @ 0x1800739A8
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9___ @ 0x180073854 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d4e6380a0049dde8304ab9d249101cc9_::operator()(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, **a1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE52,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
