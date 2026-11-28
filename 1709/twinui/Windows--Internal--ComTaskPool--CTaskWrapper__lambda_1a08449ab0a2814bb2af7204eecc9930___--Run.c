/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930___::Run @ 0x18042FA10
 * Callers:
 *     <none>
 * Callees:
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x1804309C8 (-TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ.c)
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930___::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  HRESULT result; // eax

  v1 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v1 + 288) == 2 )
    return WindowArrangementView::TickPlaceModeIdleAnimation((WindowArrangementView *)v1);
  return result;
}
