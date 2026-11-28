/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1bc1b6ee29db301af8469cb6a67cbf41___::Run @ 0x1802E3D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180064D68 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1bc1b6ee29db301af8469cb6a67cbf41___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = ActivateApplicationForLaunch(
         *(const wchar_t **)(a1 + 16),
         L"/LaunchKind:InkWorkspace",
         *(const wchar_t **)(a1 + 16),
         AOI_NONE,
         0LL,
         0LL);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xA71u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
}
