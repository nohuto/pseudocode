/*
 * XREFs of ??1HostedApplicationExperienceManager@@UEAA@XZ @ 0x180132CD0
 * Callers:
 *     ??_GHostedApplicationExperienceManager@@UEAAPEAXI@Z @ 0x180134AD8 (--_GHostedApplicationExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800AB3CC (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HostedApplicationExperienceManager::~HostedApplicationExperienceManager(
        HostedApplicationExperienceManager *this)
{
  IPrivilegedWindowOwnershipOperations *ptr; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Myfirst; // rbx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rsi
  std::_Ref_count_base *Rep; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > result; // [rsp+40h] [rbp+8h] BYREF

  ptr = this->m_privilegedWindowOwnershipOperations.ptr_;
  if ( ptr )
  {
    this->m_privilegedWindowOwnershipOperations.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
    &this->m_recoveringApplications,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > >)this->m_recoveringApplications._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > >)this->m_recoveringApplications._Myhead);
  operator delete(this->m_recoveringApplications._Myhead);
  Myfirst = this->m_activationContexts._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->m_activationContexts._Mylast;
    if ( Myfirst != Mylast )
    {
      do
      {
        Rep = Myfirst->_Rep;
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      Myfirst = this->m_activationContexts._Myfirst;
    }
    operator delete(Myfirst);
    this->m_activationContexts._Myfirst = 0LL;
    this->m_activationContexts._Mylast = 0LL;
    this->m_activationContexts._Myend = 0LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>(this);
}
