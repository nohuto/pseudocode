/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18013A270
 * Callers:
 *     _lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator() @ 0x180134254 (_lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_--operator().c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801368F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x18013714C (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *__fastcall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > _Where)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rdi
  std::shared_ptr<ViewInfoAuto> *v4; // rsi
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v8; // rsi
  std::_Ref_count_base *Rep; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *v10; // rax

  Mylast = this->_Mylast;
  v4 = (std::shared_ptr<ViewInfoAuto> *)&_Where._Ptr[1];
  if ( _Where._Ptr + 1 != Mylast )
  {
    do
    {
      std::shared_ptr<StringFeedbackEngineInternal>::operator=(v4 - 1, v4);
      ++v4;
    }
    while ( v4 != (std::shared_ptr<ViewInfoAuto> *)Mylast );
    Mylast = this->_Mylast;
  }
  v8 = Mylast - 1;
  do
  {
    Rep = v8->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    ++v8;
  }
  while ( v8 != Mylast );
  --this->_Mylast;
  v10 = result;
  result->_Ptr = _Where._Ptr;
  return v10;
}
