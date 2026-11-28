/*
 * XREFs of _lambda_fbffb999302a6ec5b6c407c8255d449c_::_lambda_invoker_cdecl_ @ 0x1803F5FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_fbffb999302a6ec5b6c407c8255d449c_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        void *context,
        _TP_TIMER *__p3)
{
  PostImmersiveShellMessage(uiActivationDelayTimerExpiredMessage, context);
}
