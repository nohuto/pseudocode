/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800CB5D4
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Z @ 0x1800E46B8 (--$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMe.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVSwitchItemThumbnailElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@AEAPEAVSwitchItemThumbnailElement@@@Z @ 0x1800D9380 (--$MakeAndInitialize@V-$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVS.c)
 *     ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x1800D9454 (--$_Add@$$QEAV-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@W.c)
 *     ?RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z @ 0x1800DA53C (-RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::RuntimeClassInitialize(
        SwitchItemThumbnailElement *this,
        const ThumbnailSizeMetrics *metrics,
        ISwitchThumbnailFactory *thumbnailFactory,
        ISwitchItem *switchItem)
{
  const ThumbnailSizeMetrics *v5; // rbx
  HRESULT v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rax
  ThumbnailSizeMetrics *p_m_metrics; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1
  ISwitchItem *ptr; // rcx
  WeakReference::CWeakRefSource<SwitchItemThumbnailElement> *p_m_weakRef; // rbx
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v15; // rcx
  HRESULT v16; // eax
  HRESULT v17; // edi
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v18; // rbx
  ISwitchItem *v19; // rdi
  IObservablePropertyCallback *v20; // rsi
  __int64 v21; // rbp
  IObservablePropertyCallback *v22; // rdi
  unsigned __int64 *v23; // r8
  Microsoft::WRL::Details::ModuleBase *v24; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int (__fastcall *v26)(IUnknown *); // rax
  unsigned int (__fastcall *v27)(IUnknown *); // rax
  SwitchItemThumbnailElement *v29; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemThumbnailElement> > weakRefThis; // [rsp+28h] [rbp-50h]
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v31; // [rsp+30h] [rbp-48h]
  __int64 v32; // [rsp+38h] [rbp-40h]
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v33; // [rsp+40h] [rbp-38h]
  wil::details::ScopeExitFn<<lambda_2c4efabbfcb4593cf5ce2a75742e2124> > removeChildren; // [rsp+48h] [rbp-30h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> t; // [rsp+88h] [rbp+10h] BYREF

  v5 = metrics;
  v7 = CShrinkButtonElement::RuntimeClassInitialize(this, metrics->pressDownScale, thumbnailFactory);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x15u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      v7);
    return v8;
  }
  else
  {
    v9 = 2LL;
    p_m_metrics = &this->m_metrics;
    v11 = 128LL;
    do
    {
      *(_OWORD *)&p_m_metrics->cxMinWidth = *(_OWORD *)&v5->cxMinWidth;
      *(_OWORD *)&p_m_metrics->minHeight.pixels = *(_OWORD *)&v5->minHeight.pixels;
      *(_OWORD *)&p_m_metrics->maxHeight.pixels = *(_OWORD *)&v5->maxHeight.pixels;
      *(_OWORD *)&p_m_metrics->desiredIconSize.cx = *(_OWORD *)&v5->desiredIconSize.cx;
      p_m_metrics->textMargins = v5->textMargins;
      p_m_metrics->itemBorder = v5->itemBorder;
      p_m_metrics->iconMargins = v5->iconMargins;
      p_m_metrics = (ThumbnailSizeMetrics *)((char *)p_m_metrics + 128);
      v12 = *(_OWORD *)&v5->innerBorderThickness;
      v5 = (const ThumbnailSizeMetrics *)((char *)v5 + 128);
      *(_OWORD *)&p_m_metrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v12;
      --v9;
    }
    while ( v9 );
    *(_OWORD *)&p_m_metrics->cxMinWidth = *(_OWORD *)&v5->cxMinWidth;
    *(_QWORD *)&p_m_metrics->minHeight.pixels = *(_QWORD *)&v5->minHeight.pixels;
    if ( this->m_switchItem.ptr_ != switchItem )
    {
      if ( switchItem )
        ((void (__fastcall *)(ISwitchItem *, __int64))switchItem->AddRef)(switchItem, 128LL);
      ptr = this->m_switchItem.ptr_;
      this->m_switchItem.ptr_ = switchItem;
      if ( ptr )
        ((void (__fastcall *)(ISwitchItem *, __int64))ptr->Release)(ptr, v11);
    }
    p_m_weakRef = &this->m_weakRef;
    v29 = this;
    v15 = this->m_weakRef._spWeakRef.ptr_;
    if ( v15 )
    {
      p_m_weakRef->_spWeakRef.ptr_ = 0LL;
      ((void (__fastcall *)(WeakReference::CWeakReference<SwitchItemThumbnailElement> *, __int64))v15->Release)(
        v15,
        v11);
    }
    v16 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemThumbnailElement>,WeakReference::CWeakReference<SwitchItemThumbnailElement>,SwitchItemThumbnailElement * &>(
            &this->m_weakRef._spWeakRef.ptr_,
            &v29);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x31u,
        "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
        v16);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x19u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
        v17);
    }
    else
    {
      v18 = p_m_weakRef->_spWeakRef.ptr_;
      weakRefThis.ptr_ = v18;
      if ( v18 )
        v18->AddRef(v18);
      v19 = this->m_switchItem.ptr_;
      removeChildren.m_exitFunctor.__this = this;
      v31 = v18;
      if ( v18 )
        v18->AddRef(v18);
      v20 = 0LL;
      v21 = (__int64)v19->GetWindowForThumbnail(v19);
      v32 = 0LL;
      v22 = (IObservablePropertyCallback *)operator new(0x20uLL, &std::nothrow);
      if ( v22 )
      {
        v33 = v18;
        if ( v18 )
          v18->AddRef(v18);
        v24 = Microsoft::WRL::Details::ModuleBase::module_;
        HIDWORD(v22[1].__vftable) = 1;
        v22->__vftable = (IObservablePropertyCallback_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>::`vftable';
        if ( v24 )
          v24->IncrementObjectCount(v24);
        v22->__vftable = (IObservablePropertyCallback_vtbl *)ObservablePropertyCallback__lambda_3d6638088535fad8bc54773006e1fbb5___::_vftable_;
        v22[2].__vftable = (IObservablePropertyCallback_vtbl *)v18;
        if ( v18 )
          v18->AddRef(v18);
        v22[3].__vftable = 0LL;
        if ( v18 )
        {
          Release = v18->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v18);
          else
            Release(v18);
        }
        v20 = v22;
      }
      t.ptr_ = v20;
      v17 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
              (CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback> > > *)(v21 + 8),
              &t,
              v23);
      if ( t.ptr_ )
        t.ptr_->Release(t.ptr_);
      if ( v17 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Cu,
          "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
          v17);
      if ( v18 )
      {
        v26 = v18->Release;
        if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v18);
        else
          v26(v18);
      }
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x29u,
          "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
          v17);
        this->RemoveAllDescendants(this);
      }
      else
      {
        v17 = 0;
      }
      if ( v18 )
      {
        v27 = v18->Release;
        if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v18);
        else
          v27(v18);
      }
    }
    return (unsigned int)v17;
  }
}
