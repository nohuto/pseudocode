/*
 * XREFs of ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x1802164A4
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18014E128 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180212724 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?CleanupTemporaryDirectory@Tracer@Diagnostics@Microsoft@@QEBAXXZ @ 0x18021B27C (-CleanupTemporaryDirectory@Tracer@Diagnostics@Microsoft@@QEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::TryCleanupTemporaryDirectory(
        Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v1 )
    v1 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v1 )
    Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory((Microsoft::Diagnostics::TraceSlot *)((char *)this + 344));
}
