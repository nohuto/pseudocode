/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c___::Run @ 0x18031C250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x119Eu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
}
