/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x18013A344
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180132FCC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180290604 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180294BA8 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x180139808 (-_Reserve@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperience.c)
 */

void __fastcall std::vector<std::shared_ptr<MenuSection>>::push_back(
        std::vector<std::shared_ptr<MenuSection>> *this,
        const std::shared_ptr<MenuSection> *_Val)
{
  std::shared_ptr<MenuSection> *Mylast; // rcx
  std::shared_ptr<MenuSection> *Myfirst; // rax
  signed __int64 v7; // rdi
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v8; // rdx

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reserve(
        (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)this,
        (unsigned __int64)_Val);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v8 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)((char *)Myfirst
                                                                           + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reserve(
        (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)this,
        (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v8 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)_Val;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Mylast,
    v8);
  ++this->_Mylast;
}
