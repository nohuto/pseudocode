/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800C7A00
 * Callers:
 *     ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C2FD0 (-SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800DA308 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009FA10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThu.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800C8320 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800C9530 (-RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z @ 0x1800C9B70 (-GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z.c)
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800E2C70 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E2D10 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E3CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailB.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetParent(CDCompAbstractThumbnail *this, IDCompThumbnail *pParent)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *scale; // rdi
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *); // rax
  ISwitchThumbnailDeviceManager *ptr; // rbx
  void (__fastcall *BeginUpdates)(CSwitchThumbnailDeviceManager *, const _GUID *); // rax
  int RootVisual; // eax
  unsigned int v9; // ebp
  IDCompThumbnailChild *v10; // rdx
  CDCompAbstractThumbnail *v11; // rcx
  HRESULT (__fastcall *RemoveVisual)(CDCompThumbnailBase *, IDCompThumbnailChild *); // rax
  int v13; // eax
  IDCompThumbnailChild *v14; // rdx
  HRESULT (__fastcall *AddVisual)(IDCompThumbnailParent *, IDCompThumbnailChild *, bool, IDCompThumbnailChild *); // rax
  int v16; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v17; // rdx
  IDCompThumbnailParent *v18; // r14
  unsigned int (__fastcall *v19)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v20; // rcx
  unsigned int (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *); // rax
  unsigned int (__fastcall *v22)(IUnknown *); // rax
  ISwitchThumbnailDeviceManager_vtbl *v23; // rax
  void (__fastcall *CommitIfNotBatched)(CSwitchThumbnailDeviceManager *, bool); // rax
  unsigned int (__fastcall *v25)(IUnknown *); // rax
  IDCompositionScaleTransform *v27; // rcx
  HRESULT (__fastcall *SetCenterX)(IDCompositionScaleTransform *, IDCompositionAnimation *); // rax
  ISwitchThumbnailDeviceManager_vtbl *v29; // r15
  ISwitchThumbnailDeviceManager_vtbl *v30; // rcx
  __int64 v31; // rdx
  ISwitchThumbnailDeviceManager_vtbl *v32; // rcx
  __int64 v33; // r15
  HTHUMBNAIL *p_QueryInterface; // r14
  __int64 v35; // rsi
  ISwitchThumbnailDeviceManager_vtbl *v36; // rcx
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spVisualNewParent; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v38[24]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v39; // [rsp+50h] [rbp-58h]
  __int64 v40; // [rsp+58h] [rbp-50h]

  scale = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)this[-1]._scale;
  if ( this != (CDCompAbstractThumbnail *)24 )
  {
    AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *))scale->AddRef;
    if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      _InterlockedIncrement(&scale->refcount_);
    else
      AddRef(scale);
  }
  ptr = scale->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef(scale->_spDeviceManager.ptr_);
    ptr->AddRef(ptr);
    BeginUpdates = (void (__fastcall *)(CSwitchThumbnailDeviceManager *, const _GUID *))ptr->BeginUpdates;
    if ( BeginUpdates == CSwitchThumbnailDeviceManager::BeginUpdates )
    {
      if ( ++HIDWORD(ptr[14].__vftable) == 1 )
      {
        v29 = ptr[2].__vftable;
        if ( v29 )
        {
          if ( ptr[3].__vftable )
          {
            memset_0(v38, 0, 0x28uLL);
            (*((void (__fastcall **)(ISwitchThumbnailDeviceManager_vtbl *, _BYTE *))v29->QueryInterface + 5))(v29, v38);
            v30 = ptr[3].__vftable;
            *(double *)&ptr[15].__vftable = (double)(int)v40 / (double)(int)v39;
            (*((void (__fastcall **)(ISwitchThumbnailDeviceManager_vtbl *, __int64, _QWORD))v30->QueryInterface + 9))(
              v30,
              v31,
              0LL);
          }
        }
      }
    }
    else
    {
      BeginUpdates((CSwitchThumbnailDeviceManager *)ptr, &GUID_NULL);
    }
    ptr->Release(ptr);
  }
  spVisualNewParent.ptr_ = 0LL;
  if ( pParent )
  {
    RootVisual = pParent->QueryInterface(
                   pParent,
                   &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                   (void **)&spVisualNewParent);
  }
  else
  {
    v27 = this->_outerFrame.m_verticalEdgeScale.ptr_;
    SetCenterX = v27->SetCenterX;
    if ( (char *)SetCenterX == (char *)CSwitchThumbnailFactory::GetRootVisual )
      RootVisual = CSwitchThumbnailFactory::GetRootVisual((CSwitchThumbnailFactory *)v27, &spVisualNewParent.ptr_);
    else
      RootVisual = SetCenterX(v27, (IDCompositionAnimation *)&spVisualNewParent);
  }
  v9 = RootVisual;
  if ( RootVisual < 0 )
    goto LABEL_49;
  v10 = scale ? (IDCompThumbnailChild *)&this->gap8 : 0LL;
  v11 = *(CDCompAbstractThumbnail **)&this->_fMaintainAspectRatio;
  RemoveVisual = (HRESULT (__fastcall *)(CDCompThumbnailBase *, IDCompThumbnailChild *))v11->RemoveVisual;
  if ( (char *)RemoveVisual == (char *)CDCompAbstractThumbnail::RemoveVisual )
    v13 = CDCompAbstractThumbnail::RemoveVisual(v11, v10);
  else
    v13 = RemoveVisual == CDCompThumbnailBase::RemoveVisual
        ? CDCompThumbnailBase::RemoveVisual(v11, v10)
        : RemoveVisual(v11, v10);
  v9 = v13;
  if ( v13 < 0 )
    goto LABEL_49;
  v14 = scale ? (IDCompThumbnailChild *)&this->gap8 : 0LL;
  AddVisual = spVisualNewParent.ptr_->AddVisual;
  if ( (char *)AddVisual == (char *)CDCompAbstractThumbnail::AddVisual )
    v16 = CDCompAbstractThumbnail::AddVisual((CDCompAbstractThumbnail *)spVisualNewParent.ptr_, v14, 0, 0LL);
  else
    v16 = (char *)AddVisual == (char *)CDCompThumbnailBase::AddVisual
        ? CDCompThumbnailBase::AddVisual((CDCompThumbnailBase *)spVisualNewParent.ptr_, v14, 0, 0LL)
        : AddVisual(spVisualNewParent.ptr_, v14, 0, 0LL);
  v9 = v16;
  if ( v16 < 0 )
    goto LABEL_49;
  v17 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)spVisualNewParent.ptr_;
  if ( *(IDCompThumbnailParent **)&this->_fMaintainAspectRatio != spVisualNewParent.ptr_ )
  {
    v18 = spVisualNewParent.ptr_;
    if ( spVisualNewParent.ptr_ )
    {
      v19 = spVisualNewParent.ptr_->AddRef;
      if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)spVisualNewParent.ptr_);
      else
        v19(spVisualNewParent.ptr_);
      v17 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)spVisualNewParent.ptr_;
    }
    v20 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)&this->_fMaintainAspectRatio;
    *(_QWORD *)&this->_fMaintainAspectRatio = v18;
    if ( v20 )
    {
      Release = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *))v20->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v20);
        v17 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)spVisualNewParent.ptr_;
        goto LABEL_29;
      }
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase> *)v20);
LABEL_49:
        v17 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)spVisualNewParent.ptr_;
        goto LABEL_29;
      }
      ((void (*)(void))Release)();
      v17 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)spVisualNewParent.ptr_;
    }
  }
LABEL_29:
  if ( v17 )
  {
    spVisualNewParent.ptr_ = 0LL;
    v22 = v17->Release;
    if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v17);
    }
    else if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase> *)v17);
    }
    else
    {
      v22(v17);
    }
  }
  if ( ptr )
  {
    v23 = ptr->__vftable;
    if ( (void (__fastcall *)(CSwitchThumbnailDeviceManager *, bool))ptr->EndUpdates == CSwitchThumbnailDeviceManager::EndUpdates )
    {
      --HIDWORD(ptr[14].__vftable);
      CommitIfNotBatched = (void (__fastcall *)(CSwitchThumbnailDeviceManager *, bool))v23->CommitIfNotBatched;
      if ( CommitIfNotBatched == CSwitchThumbnailDeviceManager::CommitIfNotBatched )
      {
        if ( !HIDWORD(ptr[14].__vftable) )
        {
          v32 = ptr[2].__vftable;
          if ( v32 )
          {
            (*((void (__fastcall **)(ISwitchThumbnailDeviceManager_vtbl *))v32->QueryInterface + 3))(v32);
            v33 = 0LL;
            *(GUID *)&ptr[16].__vftable = GUID_NULL;
            p_QueryInterface = (HTHUMBNAIL *)&ptr[10].QueryInterface;
            v35 = (__int64)ptr[11].__vftable & 0x1FFFFFFFFFFFFFFFLL;
            if ( p_QueryInterface > &p_QueryInterface[(__int64)ptr[11].__vftable] )
              v35 = 0LL;
            if ( v35 )
            {
              do
              {
                DwmUnregisterThumbnail(*p_QueryInterface);
                ++v33;
                ++p_QueryInterface;
              }
              while ( v33 != v35 );
            }
            v36 = ptr[10].__vftable;
            if ( v36 )
            {
              CoTaskMemFree(v36);
              ptr[10].__vftable = 0LL;
            }
            ptr[11].__vftable = 0LL;
            ptr[13].__vftable = 0LL;
          }
        }
        goto LABEL_36;
      }
    }
    else
    {
      CommitIfNotBatched = (void (__fastcall *)(CSwitchThumbnailDeviceManager *, bool))ptr->EndUpdates;
    }
    CommitIfNotBatched((CSwitchThumbnailDeviceManager *)ptr, 0);
LABEL_36:
    ptr->Release(ptr);
  }
  v25 = scale->Release;
  if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(scale);
  else
    v25(scale);
  return v9;
}
