/*
 * XREFs of ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180094D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x180094FF0 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180095880 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailFactory::CreateEmptyThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        tagSIZE size,
        const _GUID *riid,
        void **ppv)
{
  int cx; // edi
  int v7; // eax
  int v8; // esi
  IDCompThumbnailParent *ptr; // r13
  ISwitchThumbnailDeviceManager *v10; // rsi
  char *v11; // rax
  IImmersiveWindowManager *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  IImmersiveWindowManager_vtbl *v15; // rsi
  IImmersiveWindowManager_vtbl *v16; // rcx
  IImmersiveWindowManager_vtbl *v17; // rcx
  IImmersiveWindowManager *v18; // rcx
  IDCompThumbnailParent *v19; // rcx
  HRESULT v21; // r9d
  unsigned int v22; // edx
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spParent; // [rsp+30h] [rbp-51h] BYREF
  IImmersiveWindowManager *v24; // [rsp+38h] [rbp-49h]
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v25; // [rsp+40h] [rbp-41h] BYREF
  tagSIZE v26; // [rsp+48h] [rbp-39h] BYREF
  ISwitchThumbnailDeviceManager *pDeviceManager; // [rsp+50h] [rbp-31h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v28; // [rsp+58h] [rbp-29h] BYREF
  const _GUID *v29; // [rsp+60h] [rbp-21h]
  __int64 v30; // [rsp+68h] [rbp-19h]
  __int64 v31; // [rsp+70h] [rbp-11h] BYREF
  int v32; // [rsp+78h] [rbp-9h]
  int cy; // [rsp+7Ch] [rbp-5h]
  void *retaddr; // [rsp+D8h] [rbp+57h]

  v30 = -2LL;
  v29 = riid;
  cx = size.cx;
  v26 = size;
  *ppv = 0LL;
  spParent.ptr_ = 0LL;
  if ( pParentVisual )
  {
    v7 = pParentVisual->QueryInterface(pParentVisual, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, (void **)&spParent);
    v8 = v7;
    if ( v7 < 0 )
    {
      v21 = v7;
      v22 = 184;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v21);
      goto LABEL_26;
    }
    ptr = spParent.ptr_;
  }
  else
  {
    ptr = this->_spVisualRoot.ptr_;
    if ( ptr )
    {
      ((void (__fastcall *)(IDCompThumbnailParent *, _QWORD, tagSIZE, _QWORD))ptr->AddRef)(
        this->_spVisualRoot.ptr_,
        0LL,
        size,
        0LL);
      ptr = this->_spVisualRoot.ptr_;
    }
    spParent.ptr_ = ptr;
  }
  v10 = this->_spDeviceManager.ptr_;
  pDeviceManager = v10;
  *ppv = 0LL;
  v24 = 0LL;
  v11 = (char *)operator new(0x250uLL, &std::nothrow);
  v12 = (IImmersiveWindowManager *)v11;
  v25.buffer_ = v11;
  if ( v11 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail((CDCompAbstractThumbnail *)v11);
    *(_DWORD *)(v13 + 588) = 1;
    *(_QWORD *)v13 = CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v13 + 24) = CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v13 + 32) = CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    v12->__vftable = (IImmersiveWindowManager_vtbl *)CSolidColorThumbnail::`vftable';
    v12[3].__vftable = (IImmersiveWindowManager_vtbl *)CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    v12[4].__vftable = (IImmersiveWindowManager_vtbl *)CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v28.ptr_ = v12;
    v25.buffer_ = 0LL;
    v14 = (__int64)v10->GetDevice(v10);
    v15 = (IImmersiveWindowManager_vtbl *)v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v16 = v12[59].__vftable;
    v12[59].__vftable = v15;
    if ( v16 )
    {
      (*((void (__fastcall **)(IImmersiveWindowManager_vtbl *))v16->QueryInterface + 2))(v16);
      v15 = v12[59].__vftable;
    }
    v17 = v12[18].__vftable;
    if ( v17 )
    {
      v12[18].__vftable = 0LL;
      (*((void (__fastcall **)(IImmersiveWindowManager_vtbl *))v17->QueryInterface + 2))(v17);
    }
    v8 = (*((__int64 (__fastcall **)(IImmersiveWindowManager_vtbl *, IImmersiveWindowManager *))v15->QueryInterface + 6))(
           v15,
           v12 + 18);
    if ( v8 < 0
      || (v8 = CDCompAbstractThumbnail::RuntimeClassInitialize(
                 (CDCompAbstractThumbnail *)v12,
                 &v26,
                 ptr,
                 pDeviceManager,
                 this),
          v8 < 0)
      || (v31 = 0LL,
          v32 = cx,
          cy = v26.cy,
          v8 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, __int64 *, _QWORD, _QWORD))v12[3].GetMobodyApplication)(
                 &v12[3],
                 &v31,
                 0LL,
                 0LL),
          v8 < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v25);
    }
    else
    {
      if ( v12 )
        v12->AddRef(v12);
      v24 = v12;
      if ( v12 )
        v12->Release(v12);
      v8 = 0;
    }
    if ( v8 >= 0 )
      v8 = v24->QueryInterface(v24, v29, ppv);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v25);
    v8 = -2147024882;
  }
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    v18->Release(v18);
  }
  if ( v8 < 0 )
  {
    v21 = v8;
    v22 = 191;
    goto LABEL_36;
  }
LABEL_26:
  v19 = spParent.ptr_;
  if ( spParent.ptr_ )
  {
    spParent.ptr_ = 0LL;
    v19->Release(v19);
  }
  return (unsigned int)v8;
}
