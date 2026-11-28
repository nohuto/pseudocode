/*
 * XREFs of ??1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ @ 0x18021BB78
 * Callers:
 *     ??_EStringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x18021C290 (--_EStringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008D678 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180117CA4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C (--1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::~StringFeedbackEngineInternal(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  HSTRING v5; // rcx
  void *v6; // rdi
  void *v7; // rdi
  void **v8; // rdi
  LPCRITICAL_SECTION *v9; // rdi
  LPCRITICAL_SECTION v10; // rsi
  wil::details *v11; // rcx
  __int64 v12; // rcx
  std::_Ref_count_base *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Windows::Internal::Feedback::StringFeedbackEngineInternal::`vftable';
  if ( *((_DWORD *)this + 23) != 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      104LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      a4);
  v5 = (HSTRING)*((_QWORD *)this + 14);
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = (void *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*((__int64 **)this + 13));
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 12);
  if ( v7 )
  {
    Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(*((Windows::Internal::Feedback::ShadingEngine **)this + 12));
    operator delete(v7);
  }
  v8 = (void **)((char *)this + 80);
  if ( this != (Windows::Internal::Feedback::StringFeedbackEngineInternal *)-80LL && *v8 )
  {
    free(*v8);
    *v8 = 0LL;
  }
  v9 = (LPCRITICAL_SECTION *)((char *)this + 72);
  if ( this != (Windows::Internal::Feedback::StringFeedbackEngineInternal *)-72LL )
  {
    v10 = *v9;
    if ( *v9 )
    {
      DeleteCriticalSection(*v9);
      free(v10);
      *v9 = 0LL;
    }
  }
  v11 = (wil::details *)*((_QWORD *)this + 8);
  if ( v11 )
    wil::details::CloseHandle(v11, a2);
  v12 = *((_QWORD *)this + 5);
  if ( v12 )
  {
    *((_QWORD *)this + 5) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      v12,
      (volatile int *)a2);
  }
  v13 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v13 )
    std::_Ref_count_base::_Decwref(v13);
}
