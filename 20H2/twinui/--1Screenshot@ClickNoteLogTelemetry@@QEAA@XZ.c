/*
 * XREFs of ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180337678
 * Callers:
 *     _lambda_6af36b118a3d124f2804aeb4db21b50e_::__lambda_6af36b118a3d124f2804aeb4db21b50e_ @ 0x18033752C (_lambda_6af36b118a3d124f2804aeb4db21b50e_--__lambda_6af36b118a3d124f2804aeb4db21b50e_.c)
 *     _lambda_da88b9e8959372901cd77fc6ddbf0f66_::__lambda_da88b9e8959372901cd77fc6ddbf0f66_ @ 0x18033755C (_lambda_da88b9e8959372901cd77fc6ddbf0f66_--__lambda_da88b9e8959372901cd77fc6ddbf0f66_.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180340BB4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$0 @ 0x180341081 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18033803C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ClickNoteLogTelemetry::Screenshot::~Screenshot(ClickNoteLogTelemetry::Screenshot *this)
{
  *(_QWORD *)this = &ClickNoteLogTelemetry::Screenshot::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
