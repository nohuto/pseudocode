/*
 * XREFs of ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x1801A2B68
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator() @ 0x1801A0CB0 (CCrashDetector--CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18019FD80 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ??$insert@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x1801A01C0 (--$insert@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_Hash@V-$_Umap_traits@KV-$share.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801A327C (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VPe.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801A463C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x1801A4714 (-equal_range@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801A47D4 (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801A48D8 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::UnregisterViewlessHost(ComponentUIPlugin *this, unsigned int pidHost)
{
  Microsoft::WRL::Wrappers::CriticalSection *p_cs; // rbx
  Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // edi
  std::_Ref_count_base *Rep; // rcx
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *v11; // rbx
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *Myhead; // rdi
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *v13; // rdx
  unsigned __int64 Mysize; // rax
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *v15; // rbx
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *i; // rax
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *v17; // rdi
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > v19; // r8
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp-29h] BYREF
  __int64 v21; // [rsp+38h] [rbp-21h]
  unsigned __int128 hostIdentifier; // [rsp+40h] [rbp-19h] OVERLAPPED BYREF
  std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >,bool> result; // [rsp+50h] [rbp-9h] BYREF
  std::pair<unsigned long,std::shared_ptr<CCrashDetector> > _Val; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned int size; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int _Keyval; // [rsp+C8h] [rbp+6Fh] BYREF
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > vidComponent; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<unsigned int> > vidComponents; // [rsp+D8h] [rbp+7Fh] BYREF

  _Keyval = pidHost;
  v21 = -2LL;
  p_cs = &this->_cs;
  EnterCriticalSection(&this->_cs.cs_);
  lock.sync_ = &p_cs->cs_;
  vidComponents.ptr_ = 0LL;
  LODWORD(hostIdentifier) = 1;
  DWORD2(hostIdentifier) = pidHost;
  ptr = this->m_componentRelationshipStore.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&vidComponents);
  v6 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, unsigned __int128 *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<unsigned int> > *))ptr->GetComponentsForHost)(
         ptr,
         &hostIdentifier,
         &vidComponents);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 926;
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v6);
    goto LABEL_23;
  }
  size = 0;
  v6 = vidComponents.ptr_->get_Size(vidComponents.ptr_, &size);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 928;
    goto LABEL_16;
  }
  v9 = 0;
  if ( size )
  {
    while ( 1 )
    {
      LODWORD(vidComponent._Ptr) = 0;
      v6 = vidComponents.ptr_->GetAt(vidComponents.ptr_, v9, (unsigned int *)&vidComponent);
      v7 = v6;
      if ( v6 < 0 )
        break;
      v6 = this->CloseComponent(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>,
             pidHost,
             (unsigned int)vidComponent._Ptr);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 933;
        goto LABEL_16;
      }
      if ( ++v9 >= size )
        goto LABEL_9;
    }
    v8 = 932;
    goto LABEL_16;
  }
LABEL_9:
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    &this->_pidViewlessHostToCrashDetectorMap,
    &vidComponent,
    &_Keyval);
  v11 = vidComponent._Ptr;
  if ( vidComponent._Ptr == this->_pidViewlessHostToCrashDetectorMap._List._Myhead )
  {
    _Val.first = pidHost;
    _Val.second._Rep = 0LL;
    _Val.second._Ptr = 0LL;
    hostIdentifier = 0uLL;
    v11 = std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::insert<std::pair<unsigned long,std::shared_ptr<CCrashDetector>>>(
            &this->_pidViewlessHostToCrashDetectorMap,
            &result,
            &_Val)->first._Ptr;
    Rep = _Val.second._Rep;
    if ( _Val.second._Rep )
      std::_Ref_count_base::_Decref(_Val.second._Rep);
  }
  Myhead = (std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *)this->_zombiedCrashDetectorList._Myhead;
  v13 = std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
          (std::_List_buy<std::shared_ptr<CCrashDetector>> *)Rep,
          Myhead,
          Myhead->_Prev,
          (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&v11->_Myval.second);
  Mysize = this->_zombiedCrashDetectorList._Mysize;
  if ( Mysize == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  this->_zombiedCrashDetectorList._Mysize = Mysize + 1;
  Myhead->_Prev = (std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *)v13;
  v13->_Prev->_Next = v13;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::equal_range(
    (std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long> >,std::allocator<std::pair<unsigned long const ,EventRegistrationToken> >,0> > *)&this->_pidViewlessHostToCrashDetectorMap,
    (std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,EventRegistrationToken> > > >,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,EventRegistrationToken> > > > > *)&hostIdentifier,
    &_Keyval);
  v15 = (std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *)hostIdentifier;
  v17 = (std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *)*((_QWORD *)&hostIdentifier + 1);
  for ( i = (std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *)hostIdentifier;
        i != *((std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> **)&hostIdentifier + 1);
        i = i->_Next )
  {
    ;
  }
  if ( hostIdentifier == __PAIR128__(
                           this->_pidViewlessHostToCrashDetectorMap._List._Myhead,
                           this->_pidViewlessHostToCrashDetectorMap._List._Myhead->_Next) )
  {
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *)&this->_pidViewlessHostToCrashDetectorMap);
    std::_Hash<std::_Umap_traits<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Init(
      (std::_Hash<std::_Umap_traits<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition> >,0> > *)&this->_pidViewlessHostToCrashDetectorMap,
      8uLL);
  }
  else
  {
    while ( v15 != v17 )
    {
      v19._Ptr = (std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *)v15;
      v15 = v15->_Next;
      std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::erase(
        &this->_pidViewlessHostToCrashDetectorMap,
        &vidComponent,
        v19);
    }
  }
  CreateThread(
    0LL,
    0LL,
    (LPTHREAD_START_ROUTINE)lambda_46aea7b21916af027f147dce8e87138b_::_lambda_invoker_cdecl_,
    this,
    0,
    0LL);
  v7 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&vidComponents);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v7;
}
