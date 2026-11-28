/*
 * XREFs of ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C5400
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C0D80 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800C2120 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800C5870 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 * Callees:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800C3210 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$C_ea_1800C4240.c)
 *     ?_CreateLabel@CSwitchItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1800C4BD4 (-_CreateLabel@CSwitchItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800C9D60 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800C9D90 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CSwitchItemElement::v_LayoutChildren(
        CSwitchItemElement *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  CSwitchThumbnailFactory *ptr; // rbx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *); // rax
  int top; // edx
  IDCompThumbnail *v10; // rcx
  HRESULT (__fastcall *SetRect)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  int v12; // eax
  IDCompThumbnail *v13; // rcx
  HRESULT (__fastcall *v14)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  int cxLeftWidth; // r12d
  int v16; // r9d
  int cy; // r8d
  int v18; // esi
  int v19; // eax
  int v20; // edx
  int v21; // ecx
  int v22; // r8d
  bool v23; // zf
  int v24; // r13d
  Geometry::CSize thumbnailSourceSize; // rax
  int v26; // esi
  int v27; // r15d
  int v28; // r9d
  int cx; // r14d
  int v30; // eax
  int v31; // esi
  int v32; // r12d
  LANGID ThreadUILanguage; // ax
  CMultitaskingViewElementBase *v34; // rcx
  void (__fastcall *SetPosition)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  IDCompThumbnail *v36; // rcx
  HRESULT (__fastcall *v37)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  CMultitaskingViewElementBase *v38; // rcx
  void (__fastcall *v39)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  void (__fastcall *EndUpdates)(IDCompBatcher *, bool); // rax
  __int64 (__fastcall *v41)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *); // rax
  int v42; // r8d
  int v43; // ecx
  int v44; // r13d
  Geometry::CSize labelSize; // [rsp+38h] [rbp-D0h] BYREF
  int LCData; // [rsp+48h] [rbp-C0h] BYREF
  int v47; // [rsp+58h] [rbp-B0h]
  int v48; // [rsp+60h] [rbp-A8h]
  int v49; // [rsp+68h] [rbp-A0h]
  _QWORD rc[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v51; // [rsp+88h] [rbp-80h]
  _BYTE v52[64]; // [rsp+98h] [rbp-70h] OVERLAPPED BYREF

  ptr = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ptr )
  {
    ptr->AddRef(ptr);
    ptr->AddRef(ptr);
    BeginUpdates = ptr->BeginUpdates;
    if ( (char *)BeginUpdates == (char *)CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(ptr, &GUID_NULL);
    else
      BeginUpdates(ptr, &GUID_NULL);
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(ptr);
    else
      Release(ptr);
  }
  top = this->_rcElementPosition.top;
  v10 = this->_spThumbnail.ptr_;
  LODWORD(rc[1]) = this->_rcElementPosition.left;
  LODWORD(rc[2]) = LODWORD(rc[1]) + 1;
  HIDWORD(rc[1]) = top;
  HIDWORD(rc[2]) = top + 1;
  SetRect = v10->SetRect;
  if ( (char *)SetRect == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v10, (const tagRECT *)&rc[1], animation, pCallback);
  else
    SetRect(v10, (const tagRECT *)&rc[1], animation, pCallback);
  v12 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  v13 = this->_spBorder.ptr_;
  LODWORD(rc[2]) = this->_rcElementPosition.right - this->_rcElementPosition.left;
  HIDWORD(rc[2]) = v12;
  rc[1] = 0LL;
  v14 = v13->SetRect;
  if ( (char *)v14 == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v13, (const tagRECT *)&rc[1], None, 0LL);
  else
    v14(v13, (const tagRECT *)&rc[1], None, 0LL);
  cxLeftWidth = this->_metrics.itemBorder.cxLeftWidth;
  v16 = this->_rcElementPosition.bottom - this->_rcElementPosition.top - this->_metrics.itemBorder.cyBottomHeight;
  cy = this->_metrics.desiredIconSize.cy;
  v47 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v18 = v47 - this->_metrics.itemBorder.cxRightWidth;
  HIDWORD(rc[1]) = this->_metrics.itemBorder.cyTopHeight;
  v19 = v18 - this->_metrics.closeButtonMargins.cxRightWidth;
  rc[2] = __PAIR64__(v16, v18);
  v20 = v19 - this->_metrics.closeButtonMetrics.buttonSize.cx;
  memset(&v52[16], 0, 48);
  LODWORD(rc[1]) = cxLeftWidth;
  v51 = *(_OWORD *)&rc[1];
  DWORD1(v51) = this->_metrics.closeButtonMargins.cyTopHeight + HIDWORD(rc[1]);
  HIDWORD(v51) = this->_metrics.closeButtonMetrics.buttonSize.cy + DWORD1(v51);
  v21 = this->_metrics.iconMargins.cyTopHeight + HIDWORD(rc[1]);
  v22 = v21 + cy;
  *(_OWORD *)v52 = *(_OWORD *)&rc[1];
  v23 = this->_spCloseButton.ptr_ == 0LL;
  LCData = cxLeftWidth;
  v48 = v19;
  DWORD2(v51) = v19;
  v49 = v20;
  LODWORD(v51) = v20;
  *(_DWORD *)&v52[4] = v21;
  *(_DWORD *)&v52[12] = v22;
  if ( v23 )
  {
    v24 = *(_DWORD *)&v52[8];
  }
  else
  {
    v24 = v20;
    *(_DWORD *)&v52[8] = v20;
  }
  thumbnailSourceSize = this->_thumbnailSourceSize;
  v26 = v18 - cxLeftWidth;
  v27 = v22 + this->_metrics.iconMargins.cyBottomHeight;
  v28 = v16 - v27;
  labelSize = thumbnailSourceSize;
  if ( (double)thumbnailSourceSize.cx / (double)thumbnailSourceSize.cy < (double)v26 / (double)v28 )
  {
    v42 = labelSize.cy;
    if ( labelSize.cy >= v28 )
    {
      labelSize.cy = v28;
      cx = MulDiv(v28, thumbnailSourceSize.cx, v42);
      labelSize.cx = cx;
      goto LABEL_15;
    }
LABEL_44:
    labelSize = thumbnailSourceSize;
    cx = thumbnailSourceSize.cx;
    goto LABEL_15;
  }
  if ( thumbnailSourceSize.cx < v26 )
    goto LABEL_44;
  labelSize.cx = v26;
  cx = v26;
  labelSize.cy = MulDiv(v26, thumbnailSourceSize.cy, thumbnailSourceSize.cx);
LABEL_15:
  HIDWORD(rc[1]) = v27;
  v30 = (v26 - cx) / 2;
  v31 = v30 + LCData;
  HIDWORD(rc[2]) = v27 + labelSize.cy;
  LODWORD(rc[1]) = v30 + LCData;
  v32 = v30 + cx + cxLeftWidth;
  LODWORD(rc[2]) = v32;
  ThreadUILanguage = GetThreadUILanguage();
  if ( GetLocaleInfoW(ThreadUILanguage, 0x20000070u, (LPWSTR)&LCData, 2) > 0 && LCData == 1 )
  {
    LODWORD(v51) = v47 - v48;
    v43 = v47 - v24;
    DWORD2(v51) = v47 - v49;
    LODWORD(rc[1]) = v47 - v32;
    v44 = v47 - *(_DWORD *)v52;
    *(_DWORD *)v52 = v43;
    *(_DWORD *)&v52[8] = v44;
    LODWORD(rc[2]) = v47 - v31;
  }
  v34 = (CMultitaskingViewElementBase *)this->_spCloseButton.ptr_;
  *(_OWORD *)&v52[32] = v51;
  *(_OWORD *)&v52[48] = *(_OWORD *)&rc[1];
  *(_OWORD *)&v52[16] = *(_OWORD *)v52;
  if ( v34 )
  {
    SetPosition = v34->SetPosition;
    if ( (char *)SetPosition == (char *)CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v34, ($994085D120EB6AE85EC00A1551F6C780 *)&v52[32]);
    else
      SetPosition(v34, (const Geometry::CRect *)&v52[32]);
  }
  if ( *(_QWORD *)&this->_labelSize != __PAIR64__(
                                         *(_DWORD *)&v52[28] - *(_DWORD *)&v52[20],
                                         *(_DWORD *)&v52[24] - *(_DWORD *)&v52[16]) )
  {
    labelSize.cy = *(_DWORD *)&v52[28] - *(_DWORD *)&v52[20];
    labelSize.cx = *(_DWORD *)&v52[24] - *(_DWORD *)&v52[16];
    CSwitchItemElement::_CreateLabel(this, &labelSize);
  }
  v36 = this->_spLabel.ptr_;
  if ( v36 )
  {
    v37 = v36->SetRect;
    if ( (char *)v37 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v36, (const tagRECT *)&v52[16], None, 0LL);
    else
      v37(v36, (const tagRECT *)&v52[16], None, 0LL);
  }
  v38 = (CMultitaskingViewElementBase *)this->_spThumbnailButton.ptr_;
  if ( v38 )
  {
    v39 = v38->SetPosition;
    if ( (char *)v39 == (char *)CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v38, ($994085D120EB6AE85EC00A1551F6C780 *)&v52[48]);
    else
      v39(v38, (const Geometry::CRect *)&v52[48]);
  }
  if ( ptr )
  {
    EndUpdates = ptr->EndUpdates;
    if ( (char *)EndUpdates == (char *)CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(ptr, 0);
    else
      EndUpdates(ptr, 0);
    v41 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *))ptr->Release;
    if ( v41 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(ptr);
    else
      v41(ptr);
  }
}
