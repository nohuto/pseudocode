/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3bf45d5b9d2803a1e03595f711fc772___::Run @ 0x1804BF970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x1804BFD34 (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3bf45d5b9d2803a1e03595f711fc772___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = ShowShellInfrastuctureCriticalFailureDialogWorker(*(_DWORD *)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      156LL,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v1);
}
