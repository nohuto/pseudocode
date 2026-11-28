/*
 * XREFs of ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180058250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D4AB4 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::WorkAreaChanged(
        ModalWindowExperienceManager *this,
        unsigned int __formal,
        const tagRECT *a3)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  wchar_t *m_ptr; // rsi
  wchar_t *i; // rbx
  HRESULT v8; // eax
  std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > it; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  m_ptr = this->m_experienceID.m_ptr;
  for ( i = *(wchar_t **)m_ptr; i != m_ptr; i = *(wchar_t **)i )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&it.second,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)(i + 12));
    if ( it.second._Ptr->windowingBehavior == Fullscreen )
    {
      v8 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
             (ModalWindowExperienceManager *)((char *)this - 144),
             it.second._Ptr->appFrameWrapper.ptr_,
             None);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x493u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v8);
    }
    if ( it.second._Rep )
      std::_Ref_count_base::_Decref(it.second._Rep);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return 0LL;
}
