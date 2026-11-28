/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cfc16bba909c517cbff8c21b4572efa___::Run @ 0x18031C160
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180027494 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cfc16bba909c517cbff8c21b4572efa___::Run(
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
    wil::details::in1diag3::_Log_Hr(retaddr, 0xF8Bu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
}
