/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180094000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1800943DC (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180095880 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        HWND__ *hwndSource,
        unsigned int dwThumbnailFlags,
        IImmersiveWindowManager **pSize,
        tagRECT *prcSource,
        const _GUID *riid,
        void **ppv)
{
  int v9; // eax
  int v10; // ebx
  IDCompThumbnailParent *ptr; // r12
  int v12; // ecx
  int ptr_high; // rax^4
  HWND__ *hwndDestination; // r15
  char v15; // al
  tagSIZE *v16; // rsi
  ISwitchThumbnailDeviceManager *v17; // rbx
  char *v18; // rax
  IImmersiveWindowManager *v19; // rax
  IImmersiveWindowManager *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rbx
  IImmersiveWindowManager_vtbl *v23; // rcx
  IImmersiveWindowManager_vtbl *v24; // rbx
  _QWORD *v25; // r15
  IImmersiveWindowManager_vtbl *v26; // rcx
  _QWORD *v27; // rsi
  int v28; // ecx
  __int64 v29; // rcx
  IDCompThumbnailParent *v30; // rcx
  IDCompThumbnailParent *v31; // rcx
  HRESULT v33; // r9d
  unsigned int v34; // edx
  tagSIZE v35; // [rsp+48h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spParent; // [rsp+50h] [rbp-91h]
  IDCompThumbnailParent *pVisualParent; // [rsp+58h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v38; // [rsp+60h] [rbp-81h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v39; // [rsp+68h] [rbp-79h] BYREF
  unsigned int v40; // [rsp+70h] [rbp-71h]
  void **v41; // [rsp+78h] [rbp-69h]
  __int128 v42; // [rsp+80h] [rbp-61h]
  HWND__ *v43; // [rsp+90h] [rbp-51h]
  ISwitchThumbnailDeviceManager *pDeviceManager; // [rsp+98h] [rbp-49h]
  const _GUID *v45; // [rsp+A0h] [rbp-41h]
  __int64 v46; // [rsp+A8h] [rbp-39h]
  int v47; // [rsp+B0h] [rbp-31h] BYREF
  __int128 v48; // [rsp+B4h] [rbp-2Dh]
  __int128 v49; // [rsp+C4h] [rbp-1Dh]
  char v50; // [rsp+D4h] [rbp-Dh]
  int v51; // [rsp+D5h] [rbp-Ch]
  BOOL v52; // [rsp+D9h] [rbp-8h]
  void *retaddr; // [rsp+120h] [rbp+3Fh]

  v46 = -2LL;
  v40 = dwThumbnailFlags;
  v43 = hwndSource;
  v45 = riid;
  v41 = ppv;
  *ppv = 0LL;
  pVisualParent = 0LL;
  if ( pParentVisual )
  {
    v9 = pParentVisual->QueryInterface(
           pParentVisual,
           &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           (void **)&pVisualParent);
    v10 = v9;
    if ( v9 < 0 )
    {
      v33 = v9;
      v34 = 40;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v33);
      goto LABEL_38;
    }
    ptr = pVisualParent;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spVisualRoot);
    ptr = this->_spVisualRoot.ptr_;
    pVisualParent = ptr;
  }
  v12 = 0;
  v35.cx = 0;
  v35.cy = 0;
  if ( pSize )
  {
    v38.ptr_ = *pSize;
    ptr_high = HIDWORD(v38.ptr_);
    v35 = (tagSIZE)v38.ptr_;
    v12 = (int)v38.ptr_;
  }
  else
  {
    ptr_high = v35.cy;
  }
  hwndDestination = this->_hwndDestination;
  if ( v12 <= 0 || (v15 = 0, ptr_high <= 0) )
    v15 = 1;
  v16 = &v35;
  if ( v15 )
    v16 = 0LL;
  v17 = this->_spDeviceManager.ptr_;
  pDeviceManager = v17;
  *v41 = 0LL;
  spParent.ptr_ = 0LL;
  v39.buffer_ = 0LL;
  v18 = (char *)operator new(0x280uLL, &std::nothrow);
  v39.buffer_ = v18;
  v38.ptr_ = (IImmersiveWindowManager *)v18;
  if ( !v18 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v39);
    v10 = -2147024882;
    goto LABEL_35;
  }
  *(_QWORD *)&v42 = v18;
  CDCompWindowThumbnail::CDCompWindowThumbnail((CDCompWindowThumbnail *)v18);
  v20 = v19;
  v38.ptr_ = v19;
  v39.buffer_ = 0LL;
  v21 = (__int64)v17->GetDevice(v17);
  v22 = v21;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  v23 = v20[59].__vftable;
  v20[59].__vftable = (IImmersiveWindowManager_vtbl *)v22;
  if ( v23 )
    (*((void (__fastcall **)(IImmersiveWindowManager_vtbl *))v23->QueryInterface + 2))(v23);
  v20[76].__vftable = (IImmersiveWindowManager_vtbl *)hwndDestination;
  v20[75].__vftable = (IImmersiveWindowManager_vtbl *)v43;
  LODWORD(v20[78].__vftable) = v40;
  v24 = v20[59].__vftable;
  v25 = &v20[18].__vftable;
  v26 = v20[18].__vftable;
  if ( v26 )
  {
    *v25 = 0LL;
    (*((void (__fastcall **)(IImmersiveWindowManager_vtbl *))v26->QueryInterface + 2))(v26);
  }
  v10 = (*((__int64 (__fastcall **)(IImmersiveWindowManager_vtbl *, IImmersiveWindowManager *))v24->QueryInterface + 6))(
          v24,
          v20 + 18);
  if ( v10 < 0 )
    goto LABEL_49;
  if ( v16 )
  {
    v35 = *v16;
  }
  else if ( prcSource )
  {
    v35 = (tagSIZE)__PAIR64__(prcSource->bottom - prcSource->top, prcSource->right - prcSource->left);
  }
  else
  {
    v10 = DwmpQueryWindowThumbnailSourceSize(v20[75].__vftable, (LODWORD(v20[78].__vftable) >> 4) & 1, &v35);
    if ( v10 < 0 )
      goto LABEL_49;
  }
  if ( v20[77].__vftable )
  {
    (*((void (__fastcall **)(IImmersiveWindowManager_vtbl *))v20[57].QueryInterface + 17))(v20[57].__vftable);
    v20[77].__vftable = 0LL;
  }
  v27 = &v20[79].__vftable;
  if ( v20[79].__vftable )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 136LL))(*v25);
  v49 = 0LL;
  v50 = 0;
  v28 = (int)v20[78].__vftable;
  v47 = v28 | 9;
  v51 = 1;
  *(_QWORD *)&v42 = 0LL;
  *((tagSIZE *)&v42 + 1) = v35;
  v48 = v42;
  if ( prcSource )
  {
    v47 = v28 | 0xB;
    v49 = (__int128)*prcSource;
  }
  v52 = (v28 & 0x10) != 0;
  v29 = *v27;
  if ( *v27 )
  {
    *v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v10 = DwmpCreateSharedThumbnailVisual(
          v20[76].__vftable,
          v20[75].__vftable,
          2LL,
          &v47,
          v20[59].__vftable,
          &v20[79],
          &v20[77]);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v25 + 128LL))(*v25, *v27, 1LL);
  if ( v10 >= 0 )
  {
    v10 = CDCompAbstractThumbnail::RuntimeClassInitialize(
            (CDCompAbstractThumbnail *)v20,
            &v35,
            ptr,
            pDeviceManager,
            this);
    if ( v10 >= 0 )
    {
      v20->AddRef(v20);
      spParent.ptr_ = (IDCompThumbnailParent *)v20;
      v38.ptr_ = 0LL;
      v20->Release(v20);
      v10 = 0;
      goto LABEL_33;
    }
  }
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v39);
LABEL_33:
  if ( v10 >= 0 )
    v10 = spParent.ptr_->QueryInterface(spParent.ptr_, v45, v41);
LABEL_35:
  v30 = spParent.ptr_;
  if ( spParent.ptr_ )
  {
    spParent.ptr_ = 0LL;
    v30->Release(v30);
  }
  if ( v10 < 0 )
  {
    v33 = v10;
    v34 = 56;
    goto LABEL_51;
  }
LABEL_38:
  v31 = pVisualParent;
  if ( pVisualParent )
  {
    pVisualParent = 0LL;
    v31->Release(v31);
  }
  return (unsigned int)v10;
}
