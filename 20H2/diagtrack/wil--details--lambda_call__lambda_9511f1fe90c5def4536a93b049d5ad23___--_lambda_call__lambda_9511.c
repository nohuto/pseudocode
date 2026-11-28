/*
 * XREFs of wil::details::lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___::_lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___ @ 0x180152134
 * Callers:
 *     _Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor$0 @ 0x1802B31B2 (_Microsoft--Diagnostics--RunningTraceInfo--SaveToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0030 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___::_lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
      *(Microsoft::Diagnostics::RunningTraceInfo **)a1,
      a2,
      a3,
      a4);
  }
}
