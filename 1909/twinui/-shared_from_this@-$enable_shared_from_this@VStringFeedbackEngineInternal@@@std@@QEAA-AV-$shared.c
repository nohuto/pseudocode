/*
 * XREFs of ?shared_from_this@?$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@QEAA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@2@XZ @ 0x1800C048C
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180235CA0 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013A72C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall std::enable_shared_from_this<StringFeedbackEngineInternal>::shared_from_this(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  signed __int32 v5; // eax
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = a1[1];
  v4 = *a1;
  if ( !v3 )
  {
LABEL_2:
    exception::exception((exception *)pExceptionObject);
    pExceptionObject[0] = &std::bad_weak_ptr::`vftable';
    throw (std::bad_weak_ptr *)pExceptionObject;
  }
  do
  {
    v5 = *(_DWORD *)(v3 + 8);
    if ( !v5 )
      goto LABEL_2;
  }
  while ( v5 != _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), v5 + 1, v5) );
  std::_Ptr_base<CCrashDetector>::_Reset0(a2, v4);
  return a2;
}
