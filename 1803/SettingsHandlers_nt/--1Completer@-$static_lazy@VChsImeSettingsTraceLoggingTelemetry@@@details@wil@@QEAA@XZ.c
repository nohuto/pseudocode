/*
 * XREFs of ??1Completer@?$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x180128218
 * Callers:
 *     ?Instance@ChsImeSettingsTraceLoggingTelemetry@@KAPEAV1@XZ @ 0x18013F920 (-Instance@ChsImeSettingsTraceLoggingTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging@@P6AXXZ@Z @ 0x180151028 (-get@-$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging.c)
 */

BOOL __fastcall wil::details::static_lazy<ChsImeSettingsTraceLoggingTelemetry>::Completer::~Completer(__int64 a1)
{
  DWORD v1; // edx
  LPINIT_ONCE v3; // rbx
  _RTL_RUN_ONCE v4; // rdx
  _RTL_RUN_ONCE v5; // rax

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    v3 = *(LPINIT_ONCE *)a1;
    v4.Ptr = *(PVOID *)(wil::details::static_lazy<ChsImeSettingsTraceLogging>::get(
                          a1,
                          lambda_9751560b773e4478b2ab1bc3741892fd_::_lambda_invoker_cdecl_)
                      + 8);
    v5.Ptr = v3[1].Ptr;
    v3[2].Ptr = v4.Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    HIDWORD(v3[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v5.Ptr + 1))(v3 + 1);
    v1 = *(_DWORD *)(a1 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, v1, (LPVOID)(*(_QWORD *)a1 + 8LL));
}
