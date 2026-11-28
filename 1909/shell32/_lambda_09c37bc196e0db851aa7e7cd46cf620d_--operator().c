/*
 * XREFs of _lambda_09c37bc196e0db851aa7e7cd46cf620d_::operator() @ 0x18006F63C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_09c37bc196e0db851aa7e7cd46cf620d___ @ 0x18006F4B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_09c37bc196e0db851aa7e7cd46cf620d__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18006F688 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_09c37bc196e0db851aa7e7cd46cf620d_::operator()(CListViewHost **a1, __int64 a2, __int64 *a3)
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
      (void *)0xE73,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
