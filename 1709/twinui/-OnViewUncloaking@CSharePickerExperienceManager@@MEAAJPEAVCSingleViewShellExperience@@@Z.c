/*
 * XREFs of ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18000C5E8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007A5F0 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180080734 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180082524 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099060 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18024AD44 (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSharePickerExperienceManager::OnViewUncloaking(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  const char *v3; // r9
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HRESULT v7; // eax
  unsigned int v8; // edx
  Microsoft::WRL::Details::Dummy v9; // r8
  Windows::Foundation::Collections::IPropertySet *ptr; // rbx
  __int64 v11; // rax
  Microsoft::WRL::Details::Dummy v12; // r8
  Windows::Foundation::Collections::IPropertySet *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation> sharingOperationStrongRef; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Share::IShareExperienceCallbacks> shareExperienceCallbacksStrongRef; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propertySetMap; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> agilePropertySet; // [rsp+60h] [rbp-1h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> > instance; // [rsp+68h] [rbp+7h] BYREF
  __int64 v22; // [rsp+70h] [rbp+Fh]
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+78h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v22 = -2LL;
  if ( *(_QWORD *)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[96] )
  {
    LODWORD(shareExperienceCallbacksStrongRef.ptr_) = 13;
    if ( !(unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD))GetWindowBand)(
                          (Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer)this->refCount_.refCount,
                          &shareExperienceCallbacksStrongRef) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x140u,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v3);
    CSingleViewShellExperience::SetWindowBand(
      (CSingleViewShellExperience *)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[72],
      LODWORD(shareExperienceCallbacksStrongRef.ptr_));
  }
  if ( !LOBYTE(this->m_viewCollection.ptr_) )
  {
    instance.ptr_ = 0LL;
    v23.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v23,
      RuntimeClass_Windows_Foundation_Collections_PropertySet,
      0x2Bu,
      0x2Au);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v23.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&instance);
    v5 = v4;
    v23.hstr_ = 0LL;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x147u,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v4);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&instance);
      return v5;
    }
    agilePropertySet.ptr_ = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *)&instance,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&agilePropertySet);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x14Au,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v6);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&agilePropertySet);
      goto LABEL_24;
    }
    shareExperienceCallbacksStrongRef.ptr_ = 0LL;
    propertySetMap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shareExperienceCallbacksStrongRef);
    v7 = Microsoft::WRL::WeakRef::InternalResolve(
           (Microsoft::WRL::WeakRef *)&this->m_viewExperience._launchPriorityUnboostTimer,
           &GUID_baf275d3_50bc_41d0_8e9f_ea7c5ce8f7b3,
           &shareExperienceCallbacksStrongRef.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 337;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertySetMap);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shareExperienceCallbacksStrongRef);
      goto LABEL_23;
    }
    v7 = Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
           (Microsoft::WRL::WeakRef *)&this->m_viewExperience._agileUnboost,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Share::IShareExperienceCallbacks> >)&propertySetMap);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 338;
      goto LABEL_22;
    }
    if ( shareExperienceCallbacksStrongRef.ptr_ && propertySetMap.ptr_ )
    {
      ptr = agilePropertySet.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v23,
        (const wchar_t **)&SharePickerExperienceEvents::Param_SharingOperation,
        v9);
      v7 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IPropertySet *, _QWORD, Windows::Internal::Shell::Share::IShareExperienceCallbacks *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation> *))ptr->__vftable[1].GetRuntimeClassName)(
             ptr,
             *(_QWORD *)(v11 + 24),
             shareExperienceCallbacksStrongRef.ptr_,
             &sharingOperationStrongRef);
      v5 = v7;
      v23.hstr_ = 0LL;
      if ( v7 < 0 )
      {
        v8 = 342;
        goto LABEL_22;
      }
      v13 = agilePropertySet.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v23,
        (const wchar_t **)&SharePickerExperienceEvents::Param_ShareExperienceCallbacks,
        v12);
      v7 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IPropertySet *, _QWORD, Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation> *))v13->__vftable[1].GetRuntimeClassName)(
             v13,
             *(_QWORD *)(v14 + 24),
             propertySetMap.ptr_,
             &sharingOperationStrongRef);
      v5 = v7;
      v23.hstr_ = 0LL;
      if ( v7 < 0 )
      {
        v8 = 343;
        goto LABEL_22;
      }
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v23,
      (const wchar_t **)&SharePickerExperienceEvents::ShareExperienceChanged,
      v9);
    v7 = ExperienceManagerUtils::RaiseReactivatedEvent(
           *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[96],
           (unsigned int)this->m_viewExperience.m_personality._Myptr,
           *(HSTRING *)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[80],
           *(HSTRING *)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[88],
           *(HSTRING *)(v15 + 24),
           0LL,
           (Windows::Foundation::Collections::IPropertySet *)instance.ptr_);
    v5 = v7;
    v23.hstr_ = 0LL;
    if ( v7 < 0 )
    {
      v8 = 347;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertySetMap);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shareExperienceCallbacksStrongRef);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&agilePropertySet);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&instance);
  }
  return 0LL;
}
