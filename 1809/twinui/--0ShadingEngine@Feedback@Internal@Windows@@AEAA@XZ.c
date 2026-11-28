/*
 * XREFs of ??0ShadingEngine@Feedback@Internal@Windows@@AEAA@XZ @ 0x180225630
 * Callers:
 *     ?CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C5F8 (-CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV-$unique_ptr@VShadingEngine@Feed.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
Windows::Internal::Feedback::ShadingEngine *__fastcall Windows::Internal::Feedback::ShadingEngine::ShadingEngine(
        Windows::Internal::Feedback::ShadingEngine *this)
{
  __int64 v1; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_BYTE *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_WORD *)this + 4) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v1 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_QWORD *)(v1 + 16) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      50LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      0LL);
    __debugbreak();
  }
  *(_QWORD *)(v1 + 16) = this;
  return this;
}
