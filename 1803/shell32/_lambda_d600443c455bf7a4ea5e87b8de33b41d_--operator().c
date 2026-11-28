/*
 * XREFs of _lambda_d600443c455bf7a4ea5e87b8de33b41d_::operator() @ 0x18039ACB8
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x180399478 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1803A3948 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 */

__int64 __fastcall lambda_d600443c455bf7a4ea5e87b8de33b41d_::operator()(CListViewHost **a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  unsigned int VisibleSlotCount; // eax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a3;
  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(*a1, 1);
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v3 + 64))(a3, VisibleSlotCount);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE72,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
