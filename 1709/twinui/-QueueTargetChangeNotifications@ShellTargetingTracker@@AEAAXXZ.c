/*
 * XREFs of ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180035C40
 * Callers:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180009958 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180036020 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033F20 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180040D10 (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180040FB0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049560 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180049560.c)
 *     ??_GCGITCookieObject@@UEAAPEAXI@Z @ 0x18007E400 (--_GCGITCookieObject@@UEAAPEAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800EEF7F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800EEF9D (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180161FB4 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall ShellTargetingTracker::QueueTargetChangeNotifications(ShellTargetingTracker *this)
{
  SHELL_TARGET_IDENTIFIER m_shellTargetId; // r12d
  IApplicationView *ptr; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray> *v4; // rax
  CGITCallbackArray *v5; // rdi
  HRESULT v6; // ebp
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *); // rax
  IObjectArray *v10; // r14
  IApplicationView *v11; // r15
  unsigned int m_taskContext; // ebp
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v14; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v15; // rsi
  unsigned int (__fastcall *v16)(IUnknown *); // rax
  IObjectArray *v17; // rcx
  void (__fastcall *v18)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *); // rax
  __int64 v19; // rbx
  void *(__fastcall *v20)(CGITCookieObject *, unsigned int); // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rax
  CGITCookieObject *v22; // rcx
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  void (__fastcall *v24)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *); // rax
  Microsoft::WRL::ComPtr<CGITCallbackArray> v25; // [rsp+30h] [rbp-68h] BYREF
  char v26; // [rsp+38h] [rbp-60h] BYREF
  char v27; // [rsp+48h] [rbp-50h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+A8h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+B0h] [rbp+18h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v31; // [rsp+B8h] [rbp+20h] BYREF

  m_shellTargetId = this->m_shellTargetId;
  ptr = 0LL;
  spView.ptr_ = 0LL;
  if ( m_shellTargetId == STI_APPLICATIONVIEW )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(
      (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&spView,
      (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->m_applicationViewLastInFocus);
    ptr = spView.ptr_;
  }
  listeners.ptr_ = 0LL;
  AcquireSRWLockShared_0(&this->m_targetingChangeListeners._lock);
  listeners.ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray> *)operator new(0x58uLL, &std::nothrow);
  v31.buffer_ = v4;
  v5 = (CGITCallbackArray *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>(v4);
    v25.ptr_ = v5;
    v5->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (CGITCallbackArray_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v31.buffer_ = 0LL;
    v5->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IObjectArray>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
    v5->_rgspCallbacks._parray = 0LL;
    v5->_rgspCallbacks._celem = 0LL;
    v5->_rgspCallbacks._parrayT = 0LL;
    v5->_rgspCallbacks._celemCapacity = 0LL;
    v6 = CGITCallbackArray::RuntimeClassInitialize(v5, &this->m_targetingChangeListeners._rgspCallbacks);
    if ( v6 < 0 )
    {
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v25);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v31);
    }
    else
    {
      QueryInterface = v5->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                      v5,
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      (void **)&listeners.ptr_);
      else
        Interface = QueryInterface(v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&listeners.ptr_);
      v6 = Interface;
      v25.ptr_ = 0LL;
      Release = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *))v5->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
      {
        if ( _InterlockedExchangeAdd(&v5->refcount_, 0xFFFFFFFF) != 1 )
        {
LABEL_9:
          ptr = spView.ptr_;
          goto LABEL_10;
        }
        v18 = v5->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>;
        if ( (char *)v18 == (char *)CGITCallbackArray::`scalar deleting destructor' )
        {
          if ( v5->_rgspCallbacks._parray )
          {
            v19 = 0LL;
            if ( v5->_rgspCallbacks._celem )
            {
              v20 = CGITCookieObject::`scalar deleting destructor';
              while ( 1 )
              {
                parray = v5->_rgspCallbacks._parray;
                v22 = (CGITCookieObject *)parray[v19].ptr_;
                if ( v22 )
                {
                  parray[v19].ptr_ = 0LL;
                  DecrementObjectCount = (unsigned int (__fastcall *)(Microsoft::WRL::Details::ModuleBase *))v22->Release;
                  if ( (char *)DecrementObjectCount != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
                    goto LABEL_48;
                  if ( _InterlockedExchangeAdd(&v22->refcount_, 0xFFFFFFFF) == 1 )
                    break;
                }
LABEL_39:
                if ( ++v19 >= v5->_rgspCallbacks._celem )
                  goto LABEL_40;
              }
              v24 = v22->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>;
              if ( (char *)v24 == (char *)CGITCookieObject::`scalar deleting destructor' )
                CGITCookieObject::`scalar deleting destructor'(v22, 1u);
              else
                ((void (__fastcall *)(CGITCookieObject *, __int64))v24)(v22, 1LL);
              v22 = (CGITCookieObject *)Microsoft::WRL::Details::ModuleBase::module_;
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
              {
                DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_48:
                ((void (__fastcall *)(CGITCookieObject *, void *(__fastcall *)(CGITCookieObject *, unsigned int)))DecrementObjectCount)(
                  v22,
                  v20);
              }
              v20 = CGITCookieObject::`scalar deleting destructor';
              goto LABEL_39;
            }
LABEL_40:
            CoTaskMemFree(v5->_rgspCallbacks._parray);
            v5->_rgspCallbacks._parray = 0LL;
          }
          v5->_rgspCallbacks._celem = 0LL;
          v5->_rgspCallbacks._celemCapacity = 0LL;
          v5->refcount_ = -1073741823;
          Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(v5);
          operator delete(v5);
        }
        else
        {
          ((void (__fastcall *)(CGITCallbackArray *, __int64))v18)(v5, 1LL);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
        goto LABEL_9;
      }
      Release(v5);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v31);
    v6 = -2147024882;
  }
LABEL_10:
  ReleaseSRWLockShared_0(&this->m_targetingChangeListeners._lock);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x100u,
      "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      v6);
  }
  else
  {
    v10 = listeners.ptr_;
    if ( listeners.ptr_ )
      listeners.ptr_->AddRef(listeners.ptr_);
    v11 = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    m_taskContext = this->m_taskContext;
    pTask = 0LL;
    v14 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v14);
      v15->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::_vftable_;
      v15[1].__vftable = 0LL;
      if ( &v15[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)&v26 )
      {
        v15[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v10;
        v10 = 0LL;
      }
      *(_DWORD *)&v15[1].gap8 = m_shellTargetId;
      v15[2].__vftable = 0LL;
      if ( &v15[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)&v27 )
      {
        v15[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)ptr;
        v11 = 0LL;
      }
      pTask = v15;
    }
    Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, m_taskContext, 0, pTask, 0LL);
    if ( pTask )
    {
      v16 = pTask->Release;
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(pTask);
      else
        v16(pTask);
    }
    if ( v11 )
      v11->Release(v11);
    if ( v10 )
      v10->Release(v10);
  }
  v17 = listeners.ptr_;
  if ( listeners.ptr_ )
  {
    listeners.ptr_ = 0LL;
    v17->Release(v17);
  }
  if ( ptr )
    ptr->Release(ptr);
}
