/*
 * XREFs of _lambda_9d84f49b4867cf6337e69fe7a4c7c627_::operator() @ 0x180408838
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627___ @ 0x180407978 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9d84f49b4867cf6337e69fe7a4c7c627_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 104LL))(a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6A,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
