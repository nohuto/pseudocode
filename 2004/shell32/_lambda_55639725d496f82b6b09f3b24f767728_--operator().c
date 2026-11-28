/*
 * XREFs of _lambda_55639725d496f82b6b09f3b24f767728_::operator() @ 0x180127A04
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728___ @ 0x180126F78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_55639725d496f82b6b09f3b24f767728_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2
    && *(_DWORD *)(*a1 + 4 * a2 + 932)
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 152LL))(a3), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE91,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *(_DWORD *)(*a1 + 4 * a2 + 932) = 0;
    return 0LL;
  }
}
