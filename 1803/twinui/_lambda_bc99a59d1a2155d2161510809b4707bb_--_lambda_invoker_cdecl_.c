/*
 * XREFs of _lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_ @ 0x180193FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WAIT a3,
        __int64 a4,
        __int64 a5)
{
  ExperienceManagerUtils::PostToUIThread(a1, 0LL, (void *)(unsigned int)a2, 0, a5);
}
