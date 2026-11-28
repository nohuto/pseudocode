/*
 * XREFs of ?OnCancelOrCompletion@GammaFlashAsyncOperation@@MEAAX_N@Z @ 0x180252BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GammaFlashAsyncOperation::OnCancelOrCompletion(GammaFlashAsyncOperation *this, bool isCancel)
{
  if ( isCancel )
    _InterlockedExchange((volatile __int32 *)&this->m_isCancelled, 1);
}
