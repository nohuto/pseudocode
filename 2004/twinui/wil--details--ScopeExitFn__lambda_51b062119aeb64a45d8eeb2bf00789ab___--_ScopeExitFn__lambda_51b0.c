/*
 * XREFs of wil::details::ScopeExitFn__lambda_51b062119aeb64a45d8eeb2bf00789ab___::_ScopeExitFn__lambda_51b062119aeb64a45d8eeb2bf00789ab___ @ 0x18041326C
 * Callers:
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0 @ 0x180415C5F (__LaunchCloudExperienceHostModalForCredentialReset_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_51b062119aeb64a45d8eeb2bf00789ab___::_ScopeExitFn__lambda_51b062119aeb64a45d8eeb2bf00789ab___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
