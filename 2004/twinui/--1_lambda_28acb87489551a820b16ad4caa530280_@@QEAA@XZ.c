/*
 * XREFs of ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x180220494
 * Callers:
 *     _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$1 @ 0x180220903 (_StringFeedbackEngineExternal--AddCaptureProcessedEventHandler_--_1_--dtor$1.c)
 *     _StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor$1 @ 0x180220A83 (_StringFeedbackEngineExternal--AddCaptureProcessingEventHandler_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_(
        _lambda_28acb87489551a820b16ad4caa530280_ *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
