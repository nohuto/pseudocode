/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180135AA0
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801368F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1801372E0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x180132070 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall HostedApplicationExperienceManager::GetContextForView(
        HostedApplicationExperienceManager *this,
        HostedApplicationExperienceManager::HostedApplicationActivationContext *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rbx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // rbp
  __int64 v8; // rax
  __int64 v9; // rdi
  bool v10; // r15
  std::_Ref_count_base *v11; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v12; // rdx
  char v13; // bl
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v14; // rax
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v15; // rcx
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v17; // [rsp+30h] [rbp-48h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v18; // [rsp+40h] [rbp-38h] BYREF

  Mylast = this->m_activationContexts._Mylast;
  for ( i = this->m_activationContexts._Myfirst; i != Mylast; ++i )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v17,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
    v9 = v8;
    v10 = (unsigned int)SHIsSameObject(*(IUnknown **)(*(_QWORD *)v8 + 40LL), view) != 0;
    v11 = *(std::_Ref_count_base **)(v9 + 8);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v10 )
      break;
  }
  if ( i == this->m_activationContexts._Mylast )
  {
    v17 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
      (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)&v17,
      result);
    v12 = (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)&v17;
    v13 = 5;
  }
  else
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v18,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
    v12 = v14;
    v13 = 6;
  }
  *(_QWORD *)&result->activationContextId = 0LL;
  result->callbackMarshaled.m_marshal.ptr_ = 0LL;
  if ( result != (HostedApplicationExperienceManager::HostedApplicationActivationContext *)v12 )
  {
    result->callbackMarshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v12->_Rep;
    v12->_Rep = 0LL;
    v15 = *(HostedApplicationExperienceManager::HostedApplicationActivationContext **)&result->activationContextId;
    *(_QWORD *)&result->activationContextId = v12->_Ptr;
    v12->_Ptr = v15;
  }
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    if ( v18._Rep )
      std::_Ref_count_base::_Decref(v18._Rep);
  }
  if ( (v13 & 1) != 0 && v17._Rep )
    std::_Ref_count_base::_Decref(v17._Rep);
  return result;
}
