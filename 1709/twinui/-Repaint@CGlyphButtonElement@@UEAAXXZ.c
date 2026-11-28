/*
 * XREFs of ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x1800DA140
 * Callers:
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800C5040 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHotTracked@CSwitchItemElement@@UEAA_NXZ @ 0x1800C5BB0 (-IsHotTracked@CSwitchItemElement@@UEAA_NXZ.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C81A0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DA2C0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlyphButtonElement::Repaint(CGlyphButtonElement *this)
{
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *p_spAnimationCoordinator; // rbx
  WeakReference::CWeakReference<CSwitchItemElement> *ptr; // rdi
  HRESULT (__fastcall *Get)(WeakReference::IWeakReference *, const _GUID *, void **); // rax
  int v4; // eax
  __int64 v5; // rdx
  bool (__fastcall *GetTypeInfo)(CSwitchItemElement *); // rax
  char IsHotTracked; // al
  CDCompAbstractThumbnail *v8; // rcx
  HRESULT (__fastcall *RemoveVisual)(IDCompThumbnailParent *, IDCompThumbnailChild *); // rax
  IAnimationCoordinator *v10; // rcx
  Microsoft::WRL::ComPtr<ITaskService> v11; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *v12; // [rsp+48h] [rbp+10h] BYREF

  p_spAnimationCoordinator = &this[-1]._spAnimationCoordinator;
  if ( *((_QWORD *)&this[-1]._spAnimationCoordinator + 49) )
  {
    v11.ptr_ = 0LL;
    ptr = (WeakReference::CWeakReference<CSwitchItemElement> *)p_spAnimationCoordinator[48].ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Get = ptr->Get;
    if ( (char *)Get == (char *)WeakReference::CWeakReference<CSwitchItemElement>::Get )
      v4 = WeakReference::CWeakReference<CSwitchItemElement>::Get(
             ptr,
             &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8,
             (void **)&v11.ptr_);
    else
      v4 = Get(ptr, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, (void **)&v11.ptr_);
    if ( v4 >= 0 )
    {
      if ( (BYTE4(p_spAnimationCoordinator[45].ptr_) & 1) != 0
        || ((GetTypeInfo = (bool (__fastcall *)(CSwitchItemElement *))v11.ptr_->GetTypeInfo,
             GetTypeInfo != CSwitchItemElement::IsHotTracked)
          ? (IsHotTracked = ((__int64 (*)(void))GetTypeInfo)())
          : (IsHotTracked = CSwitchItemElement::IsHotTracked((CSwitchItemElement *)v11.ptr_)),
            IsHotTracked) )
      {
        p_spAnimationCoordinator[49].ptr_->ItemRemoved(
          p_spAnimationCoordinator[49].ptr_,
          (AnimationCoordinatorItemType)v5,
          0LL,
          0LL);
        v10 = p_spAnimationCoordinator[49].ptr_;
        v12 = p_spAnimationCoordinator;
        v10->__vftable[1].QueryInterface(
          v10,
          (const _GUID *const)LambdaCustomPaintProc<_lambda_3620ca84e17db7610b457f2d5c27bd2d_,ID2D1DeviceContext *>,
          (void **)&v12);
      }
      else
      {
        v8 = (CDCompAbstractThumbnail *)p_spAnimationCoordinator[49].ptr_;
        RemoveVisual = v8->RemoveVisual;
        if ( (char *)RemoveVisual == (char *)CDCompAbstractThumbnail::SetOpacity )
          CDCompAbstractThumbnail::SetOpacity(v8, 0.0, None, 0LL);
        else
          ((void (__fastcall *)(CDCompAbstractThumbnail *, __int64 (__fastcall *)(CDCompAbstractThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *), _QWORD, _QWORD))RemoveVisual)(
            v8,
            CDCompAbstractThumbnail::SetOpacity,
            0LL,
            0LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
}
