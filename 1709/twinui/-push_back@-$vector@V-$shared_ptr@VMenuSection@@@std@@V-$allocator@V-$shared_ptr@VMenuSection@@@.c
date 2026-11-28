/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x180182E30
 * Callers:
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator() @ 0x18017E210 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator().c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18029B848 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029FF04 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x180182914 (-_Reserve@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperience.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<MenuSection>>::push_back(
        std::vector<std::shared_ptr<MenuSection>> *this,
        const std::shared_ptr<MenuSection> *_Val)
{
  std::shared_ptr<MenuSection> *Mylast; // rax
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v3; // rdi
  signed __int64 v5; // rdi
  std::shared_ptr<MenuSection> *v6; // rcx

  Mylast = this->_Mylast;
  v3 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)_Val;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reserve(
        (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)this,
        (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reserve(
        (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)this,
        (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
    {
      v3 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)((char *)this->_Myfirst
                                                                             + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_10:
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)v6,
        v3);
    }
  }
  ++this->_Mylast;
}
