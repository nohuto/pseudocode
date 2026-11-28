/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9ffc7d5d21bdb294ca24ca669e129a42___::Run @ 0x1800A9F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800A9FA0 (-InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9ffc7d5d21bdb294ca24ca669e129a42___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = GamingOverlayExperienceManager::InvokeOverlayDisplayModeEventTask(*(GamingOverlayExperienceManager **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC90u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v1);
}
