/*
 * XREFs of ??$make_shared@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@0@XZ @ 0x18021B17C
 * Callers:
 *     CreateStringFeedbackEngineInternal @ 0x18021FC20 (CreateStringFeedbackEngineInternal.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180117CA4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180117F9C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0StringFeedbackEngineInternal@Feedback@Internal@Windows@@QEAA@XZ @ 0x18021B790 (--0StringFeedbackEngineInternal@Feedback@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Windows::Internal::Feedback::StringFeedbackEngineInternal>(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx

  v2 = operator new(0x98uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Windows::Internal::Feedback::StringFeedbackEngineInternal>::`vftable';
    Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal((Windows::Internal::Feedback::StringFeedbackEngineInternal *)(v2 + 4));
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, v3 + 16, v3);
  if ( v3 != -16 )
  {
    if ( v3 )
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 12));
    v4 = *(std::_Ref_count_base **)(v3 + 32);
    if ( v4 )
      std::_Ref_count_base::_Decwref(v4);
    *(_QWORD *)(v3 + 32) = v3;
    *(_QWORD *)(v3 + 24) = v3 + 16;
  }
  return a1;
}
