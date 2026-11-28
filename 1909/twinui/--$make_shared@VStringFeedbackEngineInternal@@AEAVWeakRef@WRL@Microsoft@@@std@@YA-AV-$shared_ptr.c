/*
 * XREFs of ??$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@0@AEAVWeakRef@WRL@Microsoft@@@Z @ 0x180234264
 * Callers:
 *     ?CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA?AV?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@PEAUIStringFeedbackEngine@123@@Z @ 0x180235184 (-CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA-AV-$shared_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013A72C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x18023453C (--0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<StringFeedbackEngineInternal,Microsoft::WRL::WeakRef &>(
        _QWORD *a1,
        const struct Microsoft::WRL::WeakRef *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx
  std::_Ref_count_base *v6; // rcx

  v4 = operator new(0xB0uLL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<StringFeedbackEngineInternal>::`vftable';
    StringFeedbackEngineInternal::StringFeedbackEngineInternal((StringFeedbackEngineInternal *)(v4 + 4), a2);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, v5 + 16, v5);
  if ( v5 != -16 )
  {
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 12));
    v6 = *(std::_Ref_count_base **)(v5 + 32);
    if ( v6 )
      std::_Ref_count_base::_Decwref(v6);
    *(_QWORD *)(v5 + 32) = v5;
    *(_QWORD *)(v5 + 24) = v5 + 16;
  }
  return a1;
}
