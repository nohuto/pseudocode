/*
 * XREFs of ?shared_from_this@?$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@QEAA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@2@XZ @ 0x1800BBDCC
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237010 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013988C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::enable_shared_from_this<StringFeedbackEngineInternal>::shared_from_this(
        std::enable_shared_from_this<StringFeedbackEngineInternal> *this,
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result)
{
  std::_Ref_count_base *Rep; // r8
  StringFeedbackEngineInternal *Ptr; // rdx
  signed __int32 Uses; // eax
  std::bad_weak_ptr pExceptionObject; // [rsp+20h] [rbp-28h] BYREF

  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  Rep = this->_Wptr._Rep;
  Ptr = this->_Wptr._Ptr;
  if ( !Rep )
  {
LABEL_2:
    exception::exception(&pExceptionObject);
    pExceptionObject.__vftable = (std::bad_weak_ptr_vtbl *)std::bad_weak_ptr::`vftable';
    throw &pExceptionObject;
  }
  do
  {
    Uses = Rep->_Uses;
    if ( !Uses )
      goto LABEL_2;
  }
  while ( Uses != _InterlockedCompareExchange((volatile signed __int32 *)&Rep->_Uses, Uses + 1, Uses) );
  std::_Ptr_base<CCrashDetector>::_Reset0(result, (SplashScreen::CBasicSplashScreenLayout *)Ptr, Rep);
  return result;
}
