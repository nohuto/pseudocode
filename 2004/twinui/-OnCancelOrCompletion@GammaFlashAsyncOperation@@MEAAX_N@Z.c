/*
 * XREFs of ?OnCancelOrCompletion@GammaFlashAsyncOperation@@MEAAX_N@Z @ 0x18022BD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GammaFlashAsyncOperation::OnCancelOrCompletion(GammaFlashAsyncOperation *this, char a2)
{
  if ( a2 )
    _InterlockedExchange((volatile __int32 *)this + 63, 1);
}
