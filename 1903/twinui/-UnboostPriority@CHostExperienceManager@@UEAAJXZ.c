/*
 * XREFs of ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180067200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$OnPriorityUnboostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z @ 0x1800672B4 (--$OnPriorityUnboostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180067574 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostExperienceManager::UnboostPriority(CHostExperienceManager *this)
{
  unsigned int *p_messageServiceCookieStartReady; // rdi
  unsigned int messageServiceCookieStartReady; // eax
  HRESULT v3; // ebx
  unsigned int v4; // eax
  Microsoft::WRL::Wrappers::HString *p_aumid; // rcx
  HRESULT v6; // eax
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  HRESULT hr; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+48h] [rbp+10h] BYREF

  hr = 0;
  p_messageServiceCookieStartReady = &this->_messageServiceCookieStartReady;
  messageServiceCookieStartReady = this->_messageServiceCookieStartReady;
  v3 = 0;
  if ( messageServiceCookieStartReady )
  {
    v4 = messageServiceCookieStartReady - 1;
    *p_messageServiceCookieStartReady = v4;
    if ( !v4 )
    {
      p_aumid = &this->_viewExperience._aumid;
      if ( p_aumid->hstr_ )
      {
        viewResourcePolicies.ptr_ = 0LL;
        v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
               (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)p_aumid,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&viewResourcePolicies);
        v3 = v6;
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xAEu,
            "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
            v6);
        hr = v3;
        if ( v3 >= 0 )
        {
          v7 = viewResourcePolicies.ptr_->UnboostPriority(viewResourcePolicies.ptr_);
          v3 = v7;
          if ( v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xB1u,
              "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
              v7);
          hr = v3;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewResourcePolicies);
      }
    }
  }
  ExperienceHostLoggingTelemetry::OnPriorityUnboostProcessed<long &,unsigned int &>(
    &hr,
    p_messageServiceCookieStartReady);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB7u,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v3);
  return (unsigned int)v3;
}
