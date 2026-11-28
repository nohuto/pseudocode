/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180094610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x180094FF0 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180095880 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        tagSIZE size,
        CustomPaintThumbnailFlags flags,
        const _GUID *riid,
        IDCompThumbnailParent *ppv)
{
  char v6; // r14
  void **v9; // r12
  int v10; // eax
  int v11; // esi
  IDCompThumbnailParent *ptr; // r15
  ISwitchThumbnailDeviceManager *v13; // rsi
  char *v14; // rax
  char *v15; // rbx
  __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rsi
  __int64 v19; // rcx
  int v20; // esi
  _QWORD *v21; // r14
  __int64 v22; // rcx
  void **v23; // rcx
  HRESULT v25; // r9d
  unsigned int v26; // edx
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v27; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h]
  ISwitchThumbnailDeviceManager *pDeviceManager; // [rsp+50h] [rbp-20h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v30; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+38h]
  char *v33; // [rsp+B8h] [rbp+48h]
  tagSIZE v34; // [rsp+C0h] [rbp+50h] BYREF

  v34 = size;
  v31 = -2LL;
  v6 = flags;
  v9 = (void **)&ppv->__vftable;
  ppv->__vftable = 0LL;
  ppv = 0LL;
  if ( pParentVisual )
  {
    v10 = pParentVisual->QueryInterface(pParentVisual, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, (void **)&ppv);
    v11 = v10;
    if ( v10 < 0 )
    {
      v25 = v10;
      v26 = 103;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v25);
      goto LABEL_26;
    }
    ptr = ppv;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spVisualRoot);
    ptr = this->_spVisualRoot.ptr_;
    ppv = ptr;
  }
  v13 = this->_spDeviceManager.ptr_;
  pDeviceManager = v13;
  *v9 = 0LL;
  v33 = 0LL;
  v14 = (char *)operator new(0x260uLL, &std::nothrow);
  v15 = v14;
  v27.buffer_ = v14;
  if ( v14 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail((CDCompAbstractThumbnail *)v14);
    *(_DWORD *)(v16 + 588) = 1;
    *(_QWORD *)v16 = CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v16 + 24) = CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v16 + 32) = CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v15 = CDCompCustomPaintThumbnail::`vftable';
    *((_QWORD *)v15 + 3) = CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v15 + 4) = CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *((_QWORD *)v15 + 74) = 0LL;
    v30.ptr_ = (IImmersiveWindowManager *)v15;
    v27.buffer_ = 0LL;
    *((tagSIZE *)v15 + 75) = size;
    v15[440] = (v6 & 2) == 0;
    v17 = v6 & 1;
    v18 = (__int64)v13->GetDevice(v13);
    v28 = v18;
    v19 = *((_QWORD *)v15 + 18);
    if ( v19 )
    {
      *((_QWORD *)v15 + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 48LL))(v18, v15 + 144);
    if ( v11 >= 0 )
    {
      v20 = 2 * (v17 ^ 1) + 1;
      v21 = v15 + 592;
      v22 = *((_QWORD *)v15 + 74);
      if ( v22 )
      {
        *v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, char *))(*(_QWORD *)v28 + 64LL))(
              v28,
              (unsigned int)size.cx,
              (unsigned int)v34.cy,
              87LL,
              v20,
              v15 + 592);
      if ( v11 >= 0 )
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v15 + 18) + 120LL))(*((_QWORD *)v15 + 18), *v21);
    }
    if ( v11 < 0
      || (v11 = CDCompAbstractThumbnail::RuntimeClassInitialize(
                  (CDCompAbstractThumbnail *)v15,
                  &v34,
                  ptr,
                  pDeviceManager,
                  this),
          v11 < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v27);
    }
    else
    {
      if ( v15 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 8LL))(v15);
      v33 = v15;
      if ( v15 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))(v15);
      v11 = 0;
    }
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))v33)(v33, riid, v9);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v27);
    v11 = -2147024882;
  }
  if ( v33 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v33 + 16LL))(v33);
  if ( v11 < 0 )
  {
    v25 = v11;
    v26 = 111;
    goto LABEL_34;
  }
LABEL_26:
  v23 = (void **)&ppv->__vftable;
  if ( ppv )
  {
    ppv = 0LL;
    (*((void (__fastcall **)(void **))*v23 + 2))(v23);
  }
  return (unsigned int)v11;
}
