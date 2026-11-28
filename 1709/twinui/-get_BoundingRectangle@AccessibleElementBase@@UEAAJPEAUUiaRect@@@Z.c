/*
 * XREFs of ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800BDEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A3C70 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetCoordinateMapping@CMultitaskingViewElementBase@@UEAA?AVElementMapping@@XZ @ 0x1800A3C80 (-GetCoordinateMapping@CMultitaskingViewElementBase@@UEAA-AVElementMapping@@XZ.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800C12E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800C2FA0 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C32D0 (-Get@-$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewElementBase@@UIMultitaskingViewElementRoot@@UIFrameElement@@UIInputEaterElementNotifications@@UIMultitaskingViewDragProvider@@UILightDismissElementHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C3680 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingVie.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewElementBase@@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C3890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMu_ea_1800C3890.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewElementBase@@UIScrollButtonContainerHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C39C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMu_ea_1800C39C0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewElementBase@@UISwitchItemGrid@@UIObservableObjectArrayChanged@@UIObservableObjectArrayChangedBeginEnd@@UIMultitaskingViewTelemetryHost@@UIScrollableElement@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C3AD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMu_ea_1800C3AD0.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x1800D2820 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall AccessibleElementBase::get_BoundingRectangle(AccessibleElementBase *this, UiaRect *pRect)
{
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v3; // rcx
  HRESULT (__fastcall *Get)(WeakReference::IWeakReference *, const _GUID *, void **); // rax
  int v5; // eax
  unsigned int v6; // ebx
  CMultitaskingViewElementBase *v7; // rbx
  HWND__ *(__fastcall *v8)(CMultitaskingViewElementBase *); // rax
  HWND__ *RootWindow; // rax
  HWND v10; // rsi
  Geometry::CRect *(__fastcall *GetPosition)(IMultitaskingViewElement *, Geometry::CRect *); // rax
  Geometry::CRect *Position; // rax
  __m128i v13; // xmm6
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *GetParent)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *Parent; // rax
  CScrollViewer *ptr; // rbx
  ElementMapping *(__fastcall *GetCoordinateMapping)(IMultitaskingViewElement *, ElementMapping *); // rax
  ElementMapping *CoordinateMapping; // rax
  int cy; // r8d
  int v20; // edx
  CScrollViewer_vtbl *v21; // rax
  int v22; // r8d
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *v23)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v24; // rax
  CScrollViewer *v25; // rdx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IMultitaskingViewElementRoot,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost> *v26; // rcx
  void (*Release)(void); // rax
  IMultitaskingViewElement *v28; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *v29; // rcx
  void (*v30)(void); // rax
  __int64 v31; // r8
  int v32; // eax
  int v33; // ecx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v34; // rcx
  unsigned int (__fastcall *v35)(IUnknown *); // rax
  void *ppv; // [rsp+28h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v38; // [rsp+30h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v39; // [rsp+38h] [rbp-29h] BYREF
  _BYTE screenRect[24]; // [rsp+40h] [rbp-21h] OVERLAPPED BYREF
  tagPOINT Points[2]; // [rsp+58h] [rbp-9h] BYREF
  Geometry::CRect result; // [rsp+68h] [rbp+7h] BYREF

  pRect->left = 0.0;
  pRect->top = 0.0;
  pRect->width = 0.0;
  pRect->height = 0.0;
  ppv = 0LL;
  v3 = *(WeakReference::CWeakReference<CMultitaskingViewElementBase> **)&this->gap68;
  Get = v3->Get;
  if ( (char *)Get == (char *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get )
    v5 = WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get(
           v3,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           &ppv);
  else
    v5 = Get(v3, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &ppv);
  v6 = (v5 >> 31) & 0x80040201;
  if ( v5 >> 31 != -1 )
  {
    v7 = (CMultitaskingViewElementBase *)ppv;
    v8 = *(HWND__ *(__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)ppv + 328LL);
    if ( v8 == CMultitaskingViewElementBase::GetRootWindow )
      RootWindow = CMultitaskingViewElementBase::GetRootWindow((CMultitaskingViewElementBase *)ppv);
    else
      RootWindow = v8((CMultitaskingViewElementBase *)ppv);
    v10 = RootWindow;
    if ( RootWindow )
    {
      GetPosition = v7->GetPosition;
      if ( (char *)GetPosition == (char *)CMultitaskingViewElementBase::GetPosition )
        Position = CMultitaskingViewElementBase::GetPosition(v7, &result);
      else
        Position = GetPosition(v7, &result);
      v13 = *(__m128i *)Position;
      GetParent = v7->GetParent;
      if ( (char *)GetParent == (char *)CMultitaskingViewElementBase::GetParent )
        Parent = CMultitaskingViewElementBase::GetParent(v7, &v39);
      else
        Parent = GetParent(v7, &v39);
      ptr = (CScrollViewer *)Parent->ptr_;
      if ( Parent->ptr_ )
        ptr->AddRef(Parent->ptr_);
      while ( ptr )
      {
        GetCoordinateMapping = ptr->GetCoordinateMapping;
        if ( (char *)GetCoordinateMapping == (char *)CMultitaskingViewElementBase::GetCoordinateMapping )
        {
          CoordinateMapping = CMultitaskingViewElementBase::GetCoordinateMapping(ptr, (ElementMapping *)screenRect);
        }
        else if ( (char *)GetCoordinateMapping == (char *)CScrollViewer::GetCoordinateMapping )
        {
          CoordinateMapping = CScrollViewer::GetCoordinateMapping(ptr, (ElementMapping *)screenRect);
        }
        else
        {
          CoordinateMapping = GetCoordinateMapping(ptr, (ElementMapping *)screenRect);
        }
        cy = CoordinateMapping->m_ParentToChildOffset.cy;
        v20 = -CoordinateMapping->m_ParentToChildOffset.cx;
        v21 = ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
        v22 = -cy;
        *(_DWORD *)&screenRect[8] = v13.m128i_i32[0];
        *(_DWORD *)&screenRect[16] = v20 + v13.m128i_i32[2];
        *(_DWORD *)&screenRect[20] = v22 + v13.m128i_i32[3];
        *(_DWORD *)&screenRect[12] = v22 + v13.m128i_i32[1];
        v23 = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))v21->GetParent;
        *(_DWORD *)&screenRect[8] = v20 + _mm_cvtsi128_si32(v13);
        v13 = *(__m128i *)&screenRect[8];
        if ( v23 == CMultitaskingViewElementBase::GetParent )
          v24 = CMultitaskingViewElementBase::GetParent(ptr, &v38);
        else
          v24 = v23(ptr, &v38);
        v25 = 0LL;
        if ( &screenRect[8] != (_BYTE *)v24 )
        {
          v25 = (CScrollViewer *)v24->ptr_;
          v24->ptr_ = 0LL;
        }
        v26 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IMultitaskingViewElementRoot,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost> *)ptr;
        ptr = v25;
        Release = (void (*)(void))v26->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IMultitaskingViewElementRoot,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IMultitaskingViewElementRoot,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost>::Release(v26);
        }
        else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)v26);
        }
        else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *)v26);
        }
        else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *)v26);
        }
        else
        {
          Release();
        }
        v28 = v38.ptr_;
        if ( v38.ptr_ )
        {
          v38.ptr_ = 0LL;
          v28->Release(v28);
        }
      }
      v29 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *)v39.ptr_;
      *(__m128i *)&Points[0].x = v13;
      if ( v39.ptr_ )
      {
        v39.ptr_ = 0LL;
        v30 = (void (*)(void))v29->Release;
        if ( (char *)v30 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement>::Release(v29);
        else
          v30();
      }
      MapWindowPoints(v10, 0LL, Points, 2u);
      *(_OWORD *)&screenRect[8] = *(_OWORD *)&Points[0].x;
    }
    else
    {
      *(_OWORD *)&screenRect[8] = 0LL;
    }
    v31 = HIDWORD(*(_QWORD *)&screenRect[8]);
    v32 = *(_DWORD *)&screenRect[16] - *(_DWORD *)&screenRect[8];
    v33 = *(_DWORD *)&screenRect[20] - *(_DWORD *)&screenRect[12];
    v6 = 0;
    pRect->left = (double)*(int *)&screenRect[8];
    pRect->top = (double)(int)v31;
    pRect->width = (double)v32;
    pRect->height = (double)v33;
  }
  v34 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)ppv;
  if ( ppv )
  {
    ppv = 0LL;
    v35 = v34->Release;
    if ( (char *)v35 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v34);
    else
      v35(v34);
  }
  return v6;
}
