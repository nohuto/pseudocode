/*
 * XREFs of ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C0D80
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800C3210 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800D1380 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimati.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ @ 0x1800AA0F0 (-GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetItemType@CScrollViewerHost@@UEAA?AW4AnimationCoordinatorItemType@@XZ @ 0x1800B7650 (-GetItemType@CScrollViewerHost@@UEAA-AW4AnimationCoordinatorItemType@@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElementBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BDCF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElemen.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0930 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800C0C00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C11C0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800C12E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C5400 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800CBAA0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FC288 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::SetPosition(
        CMultitaskingViewElementBase *this,
        $994085D120EB6AE85EC00A1551F6C780 *rc,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  char v5; // cl
  int v8; // eax
  $994085D120EB6AE85EC00A1551F6C780 *p_rcElementPosition; // rdi
  char v11; // al
  char v12; // r12
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *(__fastcall *GetAnimationCoordinator)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IAnimationCoordinator> *); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *AnimationCoordinator; // rax
  IAppLayoutItem *ptr; // r12
  AnimationCoordinatorItemType (__fastcall *GetItemType)(IMultitaskingViewElement *); // rax
  AnimationCoordinatorItemType ItemType; // eax
  HRESULT v18; // eax
  IRawElementProviderSimple *v19; // rcx
  $994085D120EB6AE85EC00A1551F6C780 v20; // xmm1
  HWND__ *(__fastcall *GetRootWindow)(IMultitaskingViewElement *); // rax
  HWND__ *RootWindow; // rax
  CMultitaskingViewElementBase_vtbl *v23; // rax
  __int64 (__fastcall *GetAccessibleObject)(CMultitaskingViewElementBase *, const _GUID *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> **); // rax
  int v25; // eax
  signed int v26; // eax
  double v27; // xmm0_8
  __m128i v28; // xmm1
  unsigned int v29; // eax
  double v30; // xmm0_8
  __m128i v31; // xmm0
  int v32; // eax
  int inited; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase> *v34; // rcx
  void (*Release)(void); // rax
  IDCompThumbnail *v36; // rcx
  HRESULT (__fastcall *SetRect)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  Geometry::CRect *v38; // rdx
  void (__fastcall *v_LayoutChildren)(CMultitaskingViewElementBase *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  unsigned int v40; // edx
  bool doDefaultAction[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> accessibleObject; // [rsp+38h] [rbp-C8h] BYREF
  wil::Variant newBoundingRectVariant; // [rsp+40h] [rbp-C0h] BYREF
  wil::Variant oldBoundingRectVariant; // [rsp+58h] [rbp-A8h] BYREF
  VARIANT newValue; // [rsp+70h] [rbp-90h] BYREF
  VARIANT oldValue; // [rsp+90h] [rbp-70h] BYREF
  long double oldBoundingRect[4]; // [rsp+B0h] [rbp-50h] BYREF
  long double newBoundingRect[4]; // [rsp+D0h] [rbp-30h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v5 = 0;
  LODWORD(accessibleObject.ptr_) = 0;
  v8 = *(_DWORD *)&rc->vt;
  p_rcElementPosition = ($994085D120EB6AE85EC00A1551F6C780 *)&this->_rcElementPosition;
  doDefaultAction[0] = 1;
  if ( *(_QWORD *)&this->_rcElementPosition.left != __PAIR64__(rc->decVal.Hi32, v8)
    || this->_rcElementPosition.right != rc->decVal.Lo32
    || (v11 = 0, this->_rcElementPosition.bottom != rc->decVal.Mid32) )
  {
    v11 = 1;
  }
  if ( !v11 )
    goto LABEL_5;
  GetAnimationCoordinator = this->GetAnimationCoordinator;
  if ( (char *)GetAnimationCoordinator == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = CMultitaskingViewElementBase::GetAnimationCoordinator(
                             this,
                             (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&accessibleObject);
  else
    AnimationCoordinator = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)GetAnimationCoordinator(
                                                                       this,
                                                                       (Microsoft::WRL::ComPtr<IAnimationCoordinator> *)&accessibleObject);
  ptr = AnimationCoordinator->ptr_;
  GetItemType = this->GetItemType;
  if ( (char *)GetItemType == (char *)CScrollViewerHost::GetItemType )
    ItemType = (unsigned int)CScrollViewerHost::GetItemType((CScrollViewerHost *)this);
  else
    ItemType = GetItemType(this);
  v18 = ((__int64 (__fastcall *)(IAppLayoutItem *, _QWORD, CMultitaskingViewElementBase *, $994085D120EB6AE85EC00A1551F6C780 *, bool *))ptr->GetRect)(
          ptr,
          (unsigned int)ItemType,
          this,
          rc,
          doDefaultAction);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0xAFu, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v18);
    goto LABEL_16;
  }
  v5 = 1;
  if ( doDefaultAction[0] )
  {
LABEL_16:
    v12 = 1;
    v5 = 1;
    goto LABEL_6;
  }
LABEL_5:
  v12 = 0;
LABEL_6:
  if ( (v5 & 1) != 0 )
  {
    v19 = accessibleObject.ptr_;
    if ( accessibleObject.ptr_ )
    {
      accessibleObject.ptr_ = 0LL;
      v19->Release(v19);
    }
  }
  if ( v12 )
  {
    v20 = *rc;
    newBoundingRectVariant.0 = *p_rcElementPosition;
    *p_rcElementPosition = v20;
    if ( *(_DWORD *)&rc->vt >= (signed int)rc->decVal.Lo32
      || (signed int)rc->decVal.Hi32 >= (signed int)rc->decVal.Mid32
      || !UiaClientsAreListening()
      || !this->IsAccessible(this)
      || ((GetRootWindow = this->GetRootWindow,
           (char *)GetRootWindow != (char *)CMultitaskingViewElementBase::GetRootWindow)
        ? ((char *)GetRootWindow != (char *)CMultitaskingViewFrameElement::GetRootWindow
         ? (RootWindow = GetRootWindow(this))
         : (RootWindow = CMultitaskingViewFrameElement::GetRootWindow((CMultitaskingViewFrameElement *)this)))
        : (RootWindow = CMultitaskingViewElementBase::GetRootWindow(this)),
          !RootWindow) )
    {
LABEL_36:
      if ( *(_DWORD *)&p_rcElementPosition->vt < this->_rcElementPosition.right
        && this->_rcElementPosition.top < this->_rcElementPosition.bottom )
      {
        v36 = this->_spThumbnail.ptr_;
        if ( v36 )
        {
          SetRect = v36->SetRect;
          v38 = &this->_rcElementPosition;
          if ( (char *)SetRect == (char *)CDCompAbstractThumbnail::SetRect )
            CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v36, v38, animation, pCallback);
          else
            SetRect(v36, v38, animation, pCallback);
        }
        v_LayoutChildren = this->v_LayoutChildren;
        if ( v_LayoutChildren == CMultitaskingViewElementBase::v_LayoutChildren )
        {
          CMultitaskingViewElementBase::v_LayoutChildren(this, animation, pCallback);
        }
        else if ( (char *)v_LayoutChildren == (char *)CSwitchItemElement::v_LayoutChildren )
        {
          CSwitchItemElement::v_LayoutChildren((CSwitchItemElement *)this, animation, pCallback);
        }
        else if ( (char *)v_LayoutChildren == (char *)SwitchItemThumbnailElement::v_LayoutChildren )
        {
          SwitchItemThumbnailElement::v_LayoutChildren((SwitchItemThumbnailElement *)this, animation, pCallback);
        }
        else
        {
          v_LayoutChildren(this, animation, pCallback);
        }
        if ( this->_pointerTracking.state == Telemetry )
          CMultitaskingViewElementBase::_PointerMove(this, &this->_pointerTracking.lastEvent);
      }
      return;
    }
    v23 = this->__vftable;
    accessibleObject.ptr_ = 0LL;
    GetAccessibleObject = (__int64 (__fastcall *)(CMultitaskingViewElementBase *, const _GUID *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> **))v23->GetAccessibleObject;
    if ( GetAccessibleObject == CMultitaskingViewElementBase::GetAccessibleObject )
      v25 = CMultitaskingViewElementBase::GetAccessibleObject(
              this,
              &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
              (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> **)&accessibleObject);
    else
      v25 = GetAccessibleObject(
              this,
              &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
              (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> **)&accessibleObject);
    if ( v25 < 0 )
    {
LABEL_33:
      v34 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase> *)accessibleObject.ptr_;
      if ( accessibleObject.ptr_ )
      {
        accessibleObject.ptr_ = 0LL;
        Release = (void (*)(void))v34->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase>::Release(v34);
        else
          Release();
      }
      goto LABEL_36;
    }
    v26 = newBoundingRectVariant.decVal.Lo32 - *(_DWORD *)&newBoundingRectVariant.vt;
    v27 = (double)*(int *)&newBoundingRectVariant.vt;
    oldBoundingRectVariant.vt = 0;
    newBoundingRectVariant.vt = 0;
    oldBoundingRect[0] = v27;
    oldBoundingRect[1] = (double)(int)newBoundingRectVariant.decVal.Hi32;
    v28 = _mm_cvtsi32_si128(rc->decVal.Hi32);
    oldBoundingRect[2] = (double)v26;
    v29 = rc->decVal.Lo32 - *(_DWORD *)&rc->vt;
    oldBoundingRect[3] = (double)(newBoundingRectVariant.decVal.Mid32 - newBoundingRectVariant.decVal.Hi32);
    v30 = (double)*(int *)&rc->vt;
    *(_QWORD *)&newBoundingRect[1] = *(_OWORD *)&_mm_cvtepi32_pd(v28);
    newBoundingRect[0] = v30;
    v31 = _mm_cvtsi32_si128(v29);
    v32 = rc->decVal.Mid32 - rc->decVal.Hi32;
    *(_QWORD *)&newBoundingRect[2] = *(_OWORD *)&_mm_cvtepi32_pd(v31);
    newBoundingRect[3] = (double)v32;
    inited = InitVariantFromDoubleArray(oldBoundingRect, 4u, &oldBoundingRectVariant);
    if ( inited < 0 )
    {
      v40 = 191;
    }
    else
    {
      inited = InitVariantFromDoubleArray(newBoundingRect, 4u, &newBoundingRectVariant);
      if ( inited < 0 )
      {
        v40 = 192;
      }
      else
      {
        newValue = newBoundingRectVariant.tagVARIANT;
        oldValue = oldBoundingRectVariant.tagVARIANT;
        inited = UiaRaiseAutomationPropertyChangedEvent(accessibleObject.ptr_, 30001, &oldValue, &newValue);
        if ( inited >= 0 )
        {
LABEL_32:
          VariantClear(&newBoundingRectVariant);
          VariantClear(&oldBoundingRectVariant);
          goto LABEL_33;
        }
        v40 = 194;
      }
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v40, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", inited);
    goto LABEL_32;
  }
}
