/*
 * XREFs of _lambda_f776c9416654337faa57b883dfaa4b46_::_lambda_invoker_cdecl_ @ 0x180310CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_f776c9416654337faa57b883dfaa4b46_::_lambda_invoker_cdecl_(
        IStreamedFileDataRequestedCallback *pCallback)
{
  pCallback->Abandon(pCallback, 1);
  pCallback->Release(pCallback);
}
