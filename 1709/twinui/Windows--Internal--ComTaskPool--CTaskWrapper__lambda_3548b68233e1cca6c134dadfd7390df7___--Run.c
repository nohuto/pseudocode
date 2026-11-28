/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3548b68233e1cca6c134dadfd7390df7___::Run @ 0x18031C110
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180027494 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3548b68233e1cca6c134dadfd7390df7___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = ActivateApplicationForLaunch(
         *(const wchar_t **)(a1 + 16),
         pszStatus,
         *(const wchar_t **)(a1 + 16),
         AOI_NONE,
         0LL,
         0LL);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x99Du, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
}
