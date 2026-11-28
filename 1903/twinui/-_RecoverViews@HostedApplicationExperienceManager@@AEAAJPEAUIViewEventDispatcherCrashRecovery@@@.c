/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x1800340DC
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180033EE0 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48_____lambda_4d7e6fb7121a4f79871340db7f1bac48___ @ 0x180034280 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4d7e6fb7121a4.c)
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z @ 0x180034310 (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienc.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator() @ 0x1801342E0 (_lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_--operator().c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall HostedApplicationExperienceManager::_RecoverViews(
        HostedApplicationExperienceManager *this,
        IViewEventDispatcherCrashRecovery *viewEventDispatcher)
{
  HRESULT v4; // eax
  int v5; // edi
  unsigned int i; // esi
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *Myhead; // rsi
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *Left; // rbx
  Microsoft::WRL::WeakRef *v9; // rax
  int v10; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d7e6fb7121a4f79871340db7f1bac48> > > *v11; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d7e6fb7121a4f79871340db7f1bac48> > *v12; // rbx
  _RTL_SRWLOCK *m_ptr; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v16; // edx
  IObjectArray *ptr; // rbx
  HRESULT v18; // eax
  HRESULT v19; // eax
  void *v20; // rcx
  unsigned int v21; // edx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *j; // rax
  HRESULT v24; // r9d
  unsigned int v25; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp-28h] BYREF
  HostedApplicationExperienceManager *v27; // [rsp+38h] [rbp-20h]
  __int64 v28; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+30h]
  unsigned int numViews; // [rsp+90h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationReconnectionInterop> interop; // [rsp+98h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> recoveredViews; // [rsp+A0h] [rbp+48h] BYREF
  Microsoft::WRL::WeakRef weakThis; // [rsp+A8h] [rbp+50h] BYREF

  v28 = -2LL;
  recoveredViews.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&recoveredViews);
  v4 = ((__int64 (__fastcall *)(IViewEventDispatcherCrashRecovery *, __int64, Microsoft::WRL::ComPtr<IObjectArray> *))viewEventDispatcher->RecoverViews)(
         viewEventDispatcher,
         this->m_viewEventToken.value,
         &recoveredViews);
  v5 = v4;
  if ( v4 < 0 )
  {
    v16 = 1272;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v4);
    goto LABEL_16;
  }
  v4 = recoveredViews.ptr_->GetCount(recoveredViews.ptr_, &numViews);
  v5 = v4;
  if ( v4 < 0 )
  {
    v16 = 1277;
    goto LABEL_19;
  }
  for ( i = 0; i < numViews; ++i )
  {
    interop.ptr_ = 0LL;
    ptr = recoveredViews.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&interop);
    v18 = ptr->GetAt(ptr, i, &GUID_f4a53d68_890b_4931_bdbf_71158377eece, (void **)&interop.ptr_);
    v5 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x501u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v18);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&interop);
      goto LABEL_16;
    }
    lock.m_ptr = (_RTL_SRWLOCK *)&interop;
    v27 = this;
    lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator()();
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&interop);
  }
  AcquireSRWLockShared(&this->m_recoveringApplicationsLock.m_lock);
  lock.m_ptr = &this->m_recoveringApplicationsLock.m_lock;
  Myhead = this->m_recoveringApplications._Myhead;
  Left = Myhead->_Left;
  while ( Left != Myhead )
  {
    interop.ptr_ = 0LL;
    if ( Left->_Myval.second.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&interop);
      v19 = Left->_Myval.second.ptr_->QueryInterface(
              Left->_Myval.second.ptr_,
              &GUID_b00db291_7520_4f62_9b19_980b607c4ea0,
              (void **)&interop.ptr_);
      v20 = retaddr;
      if ( v19 < 0 )
      {
        v21 = 1337;
LABEL_29:
        wil::details::in1diag3::_Log_Hr(
          v20,
          v21,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v19);
        goto LABEL_30;
      }
      v19 = interop.ptr_->NotifyBridgeWindow(interop.ptr_, Left->_Myval.first);
      v20 = retaddr;
      if ( v19 < 0 )
      {
        v21 = 1339;
        goto LABEL_29;
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&interop);
    if ( !Left->_Isnil )
    {
      Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Right;
      if ( Right->_Isnil )
      {
        for ( j = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Parent;
              !j->_Isnil
           && Left == (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *)j->_Right;
              j = j->_Parent )
        {
          Left = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *)j;
        }
      }
      else
      {
        j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
      }
      Left = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *)j;
    }
  }
  if ( this != (HostedApplicationExperienceManager *)-248LL )
    ReleaseSRWLockShared(&this->m_recoveringApplicationsLock.m_lock);
  weakThis.ptr_ = 0LL;
  interop.ptr_ = (IHostedApplicationReconnectionInterop *)&weakThis;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&interop);
  v10 = Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(this, v9);
  v5 = v10;
  if ( v10 < 0 )
  {
    v24 = v10;
    v25 = 1350;
  }
  else
  {
    interop.ptr_ = (IHostedApplicationReconnectionInterop *)weakThis.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&interop);
    v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48_____lambda_4d7e6fb7121a4f79871340db7f1bac48___(
            (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d7e6fb7121a4f79871340db7f1bac48> > > *)&lock,
            (HostedApplicationExperienceManager::_RecoverViews::__l2::<lambda_4d7e6fb7121a4f79871340db7f1bac48> *)&interop);
    v12 = v11->ptr_;
    v11->ptr_ = 0LL;
    m_ptr = lock.m_ptr;
    if ( lock.m_ptr )
    {
      lock.m_ptr = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)m_ptr);
    }
    CurrentThreadId = GetCurrentThreadId();
    v5 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
    if ( v12 )
      v12->Release(v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&interop);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_15;
    }
    v24 = v5;
    v25 = 1361;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v25,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v24);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&weakThis);
LABEL_16:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&recoveredViews);
  return (unsigned int)v5;
}
