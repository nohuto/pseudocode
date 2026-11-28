/*
 * XREFs of ??$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@0@AEAVWeakRef@WRL@Microsoft@@@Z @ 0x1802355D4
 * Callers:
 *     ?CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA?AV?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@PEAUIStringFeedbackEngine@123@@Z @ 0x1802364F4 (-CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA-AV-$shared_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013988C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x1802358AC (--0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::make_shared<StringFeedbackEngineInternal,Microsoft::WRL::WeakRef &>(
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result,
        Microsoft::WRL::WeakRef *_V0)
{
  char *v4; // rax
  char *v5; // rbx
  std::_Ref_count_base *v6; // rcx

  v4 = (char *)operator new(0xB0uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = std::_Ref_count_obj<StringFeedbackEngineInternal>::`vftable';
    StringFeedbackEngineInternal::StringFeedbackEngineInternal((StringFeedbackEngineInternal *)(v4 + 16), _V0);
  }
  else
  {
    v5 = 0LL;
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(
    result,
    (SplashScreen::CBasicSplashScreenLayout *)(v5 + 16),
    (std::_Ref_count_base *)v5);
  if ( v5 != (char *)-16LL )
  {
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)v5 + 3);
    v6 = (std::_Ref_count_base *)*((_QWORD *)v5 + 4);
    if ( v6 )
      std::_Ref_count_base::_Decwref(v6);
    *((_QWORD *)v5 + 4) = v5;
    *((_QWORD *)v5 + 3) = v5 + 16;
  }
  return result;
}
