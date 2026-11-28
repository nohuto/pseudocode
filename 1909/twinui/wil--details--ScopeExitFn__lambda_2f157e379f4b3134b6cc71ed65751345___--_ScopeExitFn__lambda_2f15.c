/*
 * XREFs of wil::details::ScopeExitFn__lambda_2f157e379f4b3134b6cc71ed65751345___::_ScopeExitFn__lambda_2f157e379f4b3134b6cc71ed65751345___ @ 0x18013393C
 * Callers:
 *     __lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator()_::_1_::dtor$0 @ 0x180135484 (__lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_2f157e379f4b3134b6cc71ed65751345___::_ScopeExitFn__lambda_2f157e379f4b3134b6cc71ed65751345___(
        __int64 a1)
{
  _QWORD *v1; // rax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 392LL))(*v1, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x508,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
