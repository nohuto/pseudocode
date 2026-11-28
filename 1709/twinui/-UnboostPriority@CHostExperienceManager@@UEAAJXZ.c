/*
 * XREFs of ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180082A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$OnPriorityUnboostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z @ 0x180082458 (--$OnPriorityUnboostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180083318 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostExperienceManager::UnboostPriority(CHostExperienceManager *this)
{
  HRESULT v1; // ebx
  unsigned int *p_messageServiceCookieStartReady; // rdi
  unsigned int messageServiceCookieStartReady; // eax
  unsigned int v4; // eax
  Microsoft::WRL::Wrappers::HString *p_aumid; // rcx
  HRESULT v6; // eax
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  HRESULT hr; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  hr = 0;
  p_messageServiceCookieStartReady = &this->_messageServiceCookieStartReady;
  messageServiceCookieStartReady = this->_messageServiceCookieStartReady;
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
        v1 = v6;
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xAEu,
            "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
            v6);
        hr = v1;
        if ( v1 >= 0 )
        {
          v7 = viewResourcePolicies.ptr_->UnboostPriority(viewResourcePolicies.ptr_);
          v1 = v7;
          if ( v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xB1u,
              "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
              v7);
          hr = v1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
      }
    }
  }
  ExperienceHostLoggingTelemetry::OnPriorityUnboostProcessed<long &,unsigned int &>(
    (wil::details::static_lazy<ExperienceHostLogging> *)&hr,
    p_messageServiceCookieStartReady);
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB7u,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v1);
  return (unsigned int)v1;
}
