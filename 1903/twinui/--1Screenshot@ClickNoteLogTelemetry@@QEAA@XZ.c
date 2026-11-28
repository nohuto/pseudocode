/*
 * XREFs of ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180365B68
 * Callers:
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800BE984 (_lambda_66221be345f9115521c6ed2c9c0d4522_--__lambda_66221be345f9115521c6ed2c9c0d4522_.c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_ @ 0x1800BE9B4 (_lambda_f7016be05fa73acb88225625b49445dc_--__lambda_f7016be05fa73acb88225625b49445dc_.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$0 @ 0x18036F24B (_ClickNote--TakeScreenshotHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180365F0C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ClickNoteLogTelemetry::Screenshot::~Screenshot(ClickNoteLogTelemetry::Screenshot *this)
{
  this->__vftable = (ClickNoteLogTelemetry::Screenshot_vtbl *)ClickNoteLogTelemetry::Screenshot::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
