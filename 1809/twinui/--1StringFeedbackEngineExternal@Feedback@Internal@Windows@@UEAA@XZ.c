/*
 * XREFs of ??1StringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAA@XZ @ 0x18022049C
 * Callers:
 *     ??_GStringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180220660 (--_GStringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAXXZ @ 0x180221018 (-clear@-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$allocator@U-$pair@$$CBKUEventRegist.c)
 */

void __fastcall Windows::Internal::Feedback::StringFeedbackEngineExternal::~StringFeedbackEngineExternal(
        Windows::Internal::Feedback::StringFeedbackEngineExternal *this)
{
  void *v2; // rcx
  LPCRITICAL_SECTION *v3; // rsi
  LPCRITICAL_SECTION v4; // rbx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::clear((char *)this + 24);
  operator delete(*((void **)this + 3));
  v3 = (LPCRITICAL_SECTION *)((char *)this + 16);
  if ( this != (Windows::Internal::Feedback::StringFeedbackEngineExternal *)-16LL )
  {
    v4 = *v3;
    if ( *v3 )
    {
      DeleteCriticalSection(*v3);
      free(v4);
      *v3 = 0LL;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
