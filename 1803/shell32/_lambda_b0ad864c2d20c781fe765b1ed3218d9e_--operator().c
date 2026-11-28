/*
 * XREFs of _lambda_b0ad864c2d20c781fe765b1ed3218d9e_::operator() @ 0x18039AB38
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___ @ 0x180399110 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b0ad864c2d20c781fe765b1ed3218d9e_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 104LL))(a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE69,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
