/*
 * XREFs of ?PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UEAAJXZ @ 0x1800AB2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18002921C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBKV-$ComPtr@UIHostedApplication@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800AB3CC (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1800AB430 (-clear@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostedApplicationExperienceManager::PurgeUnrecoveredViews(HostedApplicationExperienceManager *this)
{
  _RTL_SRWLOCK *v2; // rsi
  std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>> *v3; // rbx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *Myhead; // rdi
  unsigned __int64 Mysize; // rcx
  void *Left; // rbx
  __int64 v8; // rcx
  HRESULT v9; // eax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v10; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>> recoveringApplications; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > result; // [rsp+50h] [rbp+10h] BYREF

  recoveringApplications._Mysize = 0LL;
  recoveringApplications._Myhead = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Buyheadnode((std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >> > *)this);
  v2 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >;
  AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >);
  v3 = (std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>;
  if ( v3 == &recoveringApplications )
  {
    Myhead = recoveringApplications._Myhead;
  }
  else
  {
    Myhead = v3->_Myhead;
    v3->_Myhead = recoveringApplications._Myhead;
    recoveringApplications._Myhead = Myhead;
    Mysize = v3->_Mysize;
    v3->_Mysize = recoveringApplications._Mysize;
    recoveringApplications._Mysize = Mysize;
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    Myhead = recoveringApplications._Myhead;
  }
  Left = Myhead->_Left;
  while ( Left != Myhead )
  {
    v8 = *((_QWORD *)Left + 5);
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x565u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v9);
    }
    if ( !*((_BYTE *)Left + 25) )
    {
      v10 = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)*((_QWORD *)Left + 2);
      if ( v10->_Isnil )
      {
        for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)*((_QWORD *)Left + 1);
              !i->_Isnil && Left == i->_Right;
              i = i->_Parent )
        {
          Left = i;
        }
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(v10);
      }
      Left = i;
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::clear(&recoveringApplications);
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
    &recoveringApplications,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > >)recoveringApplications._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > >)recoveringApplications._Myhead);
  operator delete(recoveringApplications._Myhead);
  return 0LL;
}
