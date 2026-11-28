/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006FFC0
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x1800135B0 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x18002E358 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x18006D458 (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006D488 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        CShellExperienceManagerFactory *this,
        HSTRING experienceId,
        IInspectable **result)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  const wchar_t *v8; // rcx
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  unsigned int v11; // edx
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::WeakRef *v14; // rsi
  IWeakReference *ptr; // rcx
  IInspectable *v16; // rax
  IInspectable *v17; // rcx
  IInspectable *v18; // rcx
  IInspectable *v19; // rax
  int v20; // ebx
  HRESULT (__fastcall *factory)(IServiceProvider *, IInspectable **); // rbx
  int v22; // eax
  IInspectable *v23; // rbx
  HRESULT v24; // eax
  HRESULT v26; // r9d
  unsigned int v27; // edx
  IInspectable *v28; // rax
  IInspectable *v29; // rcx
  INT32 v30[2]; // [rsp+20h] [rbp-49h] BYREF
  ClosableComPtr<IInspectable> experienceManager; // [rsp+28h] [rbp-41h] BYREF
  ClosableComPtr<IInspectable> existingExperienceManager; // [rsp+30h] [rbp-39h] BYREF
  int v33; // [rsp+38h] [rbp-31h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive v34; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v36; // [rsp+50h] [rbp-19h] BYREF
  __int64 v37; // [rsp+58h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  HSTRING string; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v37 = -2LL;
  v33 = 0;
  *result = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&existingExperienceManager,
    (_RTL_SRWLOCK *)&this->_dwGITCookie);
  if ( LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::CWRLObjectWithGITSite::_lock.Ptr) )
  {
    if ( existingExperienceManager.ptr_ )
    {
      ReleaseSRWLockShared((PSRWLOCK)existingExperienceManager.ptr_);
      existingExperienceManager.ptr_ = 0LL;
    }
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      string = 0LL;
      v8 = ExperienceManagerDetails::c_experienceDescriptions[v7].experienceId;
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      if ( v9 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException(0x80070216, 0xFFFFFFFF);
        JUMPOUT(0x180102C10LL);
      }
      if ( (int)v9 + 1 < (unsigned int)v9 )
      {
        Microsoft::WRL::Details::RaiseException(0x80070216, v9 + 1);
        __debugbreak();
      }
      v10 = WindowsCreateStringReference(v8, v9, &hstringHeader, &string);
      if ( v10 < 0 )
        goto LABEL_48;
      v30[0] = 0;
      v12 = WindowsCompareStringOrdinal(string, experienceId, v30);
      if ( v12 < 0 )
      {
        Microsoft::WRL::Details::RaiseException(v12, v13);
LABEL_48:
        Microsoft::WRL::Details::RaiseException(v10, v11);
        __debugbreak();
      }
      string = 0LL;
      if ( !v30[0] )
        break;
      ++v6;
      if ( (unsigned __int64)++v7 >= 32 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xF6u,
          "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          -2147024809);
        return 2147942487LL;
      }
    }
    v14 = (Microsoft::WRL::WeakRef *)(&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::IInspectable::IUnknown::__vftable
                                    + v6);
    experienceManager.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v34, (_RTL_SRWLOCK *)&this->_dwGITCookie);
    *(_QWORD *)v30 = 0LL;
    ptr = v14[5].ptr_;
    if ( ptr )
      ptr->Resolve(ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (IInspectable **)v30);
    v16 = *(IInspectable **)v30;
    *(_QWORD *)v30 = 0LL;
    v17 = experienceManager.ptr_;
    experienceManager.ptr_ = v16;
    if ( v17 )
      v17->Release(v17);
    v18 = *(IInspectable **)v30;
    if ( *(_QWORD *)v30 )
    {
      *(_QWORD *)v30 = 0LL;
      v18->Release(v18);
    }
    if ( v34.sync_ )
    {
      ReleaseSRWLockExclusive(v34.sync_);
      v34.sync_ = 0LL;
    }
    v19 = experienceManager.ptr_;
    if ( experienceManager.ptr_ )
      goto LABEL_23;
    serviceProvider.ptr_ = 0LL;
    *(_QWORD *)v30 = 0LL;
    v33 = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v30);
    ((void (__fastcall *)(Microsoft::WRL::WeakRef *, GUID *, INT32 *))this[-1]._experienceManagers[18].ptr_[4].__vftable)(
      &this[-1]._experienceManagers[18],
      &GUID_00000000_0000_0000_c000_000000000046,
      v30);
    v33 = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
    v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))v30)(
            *(_QWORD *)v30,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &serviceProvider);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v30);
    if ( v20 < 0 )
    {
      v26 = v20;
      v27 = 263;
    }
    else
    {
      factory = ExperienceManagerDetails::c_experienceDescriptions[v6].factory;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
      v22 = factory(serviceProvider.ptr_, &experienceManager.ptr_);
      v20 = v22;
      if ( v22 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v34, (_RTL_SRWLOCK *)&this->_dwGITCookie);
        if ( LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::CWRLObjectWithGITSite::_lock.Ptr) )
        {
          *(_QWORD *)v30 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v30);
          Microsoft::WRL::WeakRef::InternalResolve(
            v14 + 5,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            (IInspectable **)v30);
          v23 = *(IInspectable **)v30;
          existingExperienceManager.ptr_ = *(IInspectable **)v30;
          *(_QWORD *)v30 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v30);
          if ( v23 )
          {
            v28 = experienceManager.ptr_;
            experienceManager.ptr_ = v23;
            existingExperienceManager.ptr_ = v28;
            goto LABEL_31;
          }
          v36.ptr_ = 0LL;
          *(Microsoft::WRL::WeakRef *)v30 = v14[5];
          v14[5].ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v30);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
          v24 = Microsoft::WRL::AsWeak<IInspectable>(experienceManager.ptr_, v14 + 5);
          v20 = v24;
          if ( v24 >= 0 )
          {
LABEL_31:
            ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&existingExperienceManager);
            if ( v34.sync_ )
            {
              ReleaseSRWLockExclusive(v34.sync_);
              v34.sync_ = 0LL;
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
            v19 = experienceManager.ptr_;
LABEL_23:
            experienceManager.ptr_ = 0LL;
            *result = v19;
            v20 = 0;
            goto LABEL_24;
          }
          wil::details::in1diag3::Return_Hr(retaddr, 0x11Eu, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v24);
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&existingExperienceManager);
        }
        else
        {
          v20 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x113u,
            "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            -2147019873);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&v34);
LABEL_42:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
LABEL_24:
        if ( experienceManager.ptr_ )
        {
          existingExperienceManager.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&existingExperienceManager);
          experienceManager.ptr_->QueryInterface(
            experienceManager.ptr_,
            &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
            (void **)&existingExperienceManager);
          if ( existingExperienceManager.ptr_ )
            ((void (__fastcall *)(IInspectable *))existingExperienceManager.ptr_->__vftable[1].QueryInterface)(existingExperienceManager.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&existingExperienceManager);
          v29 = experienceManager.ptr_;
          if ( experienceManager.ptr_ )
          {
            experienceManager.ptr_ = 0LL;
            v29->Release(v29);
          }
        }
        return (unsigned int)v20;
      }
      v26 = v22;
      v27 = 268;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v27, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v26);
    goto LABEL_42;
  }
  v20 = -2147019873;
  wil::details::in1diag3::Return_Hr(retaddr, 0xE7u, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", -2147019873);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&existingExperienceManager);
  return (unsigned int)v20;
}
