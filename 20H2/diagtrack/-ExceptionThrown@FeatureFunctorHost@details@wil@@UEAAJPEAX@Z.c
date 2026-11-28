/*
 * XREFs of ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z @ 0x1802A7F24
 * Callers:
 *     _wil::details::RunFunctorWithExceptionFilter_::_1_::catch$0 @ 0x1802B884D (_wil--details--RunFunctorWithExceptionFilter_--_1_--catch$0.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180152B68 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?RethrowCaughtException@wil@@YAXXZ @ 0x180161B24 (-RethrowCaughtException@wil@@YAXXZ.c)
 *     ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z @ 0x1802A848C (-ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PE.c)
 */

void __fastcall __noreturn wil::details::FeatureFunctorHost::ExceptionThrown(
        wil::details::FeatureFunctorHost *this,
        void *a2,
        __int64 a3,
        const struct DiagnosticsInfo *a4)
{
  wil *v4; // rcx
  wil::details::in1diag3 *v5; // rcx
  void *v6; // [rsp+20h] [rbp-8h]

  wil::details::ReportFeatureCaughtException(
    (wil::details::FeatureFunctorHost *)((char *)this + 8),
    (struct wil::ThreadErrorContext *)*((unsigned int *)this + 8),
    *((_QWORD *)this + 3),
    a4,
    v6);
  wil::RethrowCaughtException(v4);
  wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
}
