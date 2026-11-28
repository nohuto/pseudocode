/*
 * XREFs of ?GetCount@?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@UEAAJPEAI@Z @ 0x180246590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>::GetCount(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48));
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\agileobjectarray.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
