/*
 * XREFs of ??0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z @ 0x180364B90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___::CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0_____lambda_6934dfe88f1bf06e4c114c6ccedb44b0___ @ 0x1800C286C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc_____lambda_f7016be05fa73acb88225625b49445dc___ @ 0x1800C29B8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___--CTaskW.c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800C2E20 (_lambda_66221be345f9115521c6ed2c9c0d4522_--_lambda_66221be345f9115521c6ed2c9c0d4522_.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180364954 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 */

struct wil::details::IFailureCallback *__fastcall ClickNoteLogTelemetry::Screenshot::Screenshot(
        struct wil::details::IFailureCallback *a1)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(a1);
  *(_QWORD *)a1 = &ClickNoteLogTelemetry::Screenshot::`vftable';
  return a1;
}
