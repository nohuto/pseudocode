/*
 * XREFs of _lambda_be003eb6a3da2b0a139b64d51c38b6b6_::__lambda_be003eb6a3da2b0a139b64d51c38b6b6_ @ 0x180237848
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_9f0fe283dc04705d5db8f0bd7794bdf8____::_1_::dtor$1 @ 0x1800E07D8 (_CGlobalRudeWindowManager--ForEachWindow__lambda_9f0fe283dc04705d5db8f0bd7794bdf8____--_1_--dtor.c)
 *     _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$1 @ 0x180237BE3 (_StringFeedbackEngineExternal--AddCaptureProcessedEventHandler_--_1_--dtor$1.c)
 *     _StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor$1 @ 0x180237D53 (_StringFeedbackEngineExternal--AddCaptureProcessingEventHandler_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_be003eb6a3da2b0a139b64d51c38b6b6_::__lambda_be003eb6a3da2b0a139b64d51c38b6b6_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
