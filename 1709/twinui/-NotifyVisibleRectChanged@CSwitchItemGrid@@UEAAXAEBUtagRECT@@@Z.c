/*
 * XREFs of ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1800D0CC0
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800D1D60 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 * Callees:
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A3C70 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800C5870 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::NotifyVisibleRectChanged(CSwitchItemGrid *this, const tagRECT *rcVisible)
{
  CSwitchItemElement **plateOpacity; // rdi
  CSwitchItemElement **v4; // rsi
  CSwitchItemElement *v5; // rbx
  Geometry::CRect *(__fastcall *GetPosition)(IMultitaskingViewElement *, Geometry::CRect *); // rax
  Geometry::CRect *Position; // rax
  int left; // ecx
  Geometry::CRect *v9; // rdx
  int top; // r8d
  int bottom; // r9d
  int right; // eax
  void (__fastcall *Show)(IMultitaskingViewElement *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *); // rax
  Geometry::CRect result; // [rsp+20h] [rbp-28h] BYREF

  plateOpacity = (CSwitchItemElement **)this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.plateOpacity;
  v4 = &plateOpacity[*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.clrGlyph];
  while ( plateOpacity != v4 )
  {
    v5 = *plateOpacity;
    if ( *plateOpacity )
      v5->AddRef(*plateOpacity);
    GetPosition = v5->GetPosition;
    if ( (char *)GetPosition == (char *)CMultitaskingViewElementBase::GetPosition )
      Position = CMultitaskingViewElementBase::GetPosition(v5, &result);
    else
      Position = GetPosition(v5, &result);
    left = rcVisible->left;
    v9 = Position;
    top = rcVisible->top;
    if ( Position->left > rcVisible->left )
      left = Position->left;
    bottom = rcVisible->bottom;
    if ( Position->top > top )
      top = Position->top;
    right = rcVisible->right;
    if ( v9->right < right )
      right = v9->right;
    if ( v9->bottom < bottom )
      bottom = v9->bottom;
    if ( left >= right || top >= bottom )
    {
      v5->Hide(v5);
    }
    else
    {
      Show = v5->Show;
      if ( (char *)Show == (char *)CSwitchItemElement::Show )
        CSwitchItemElement::Show(v5);
      else
        Show(v5);
    }
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *))v5->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v5);
    else
      Release(v5);
    ++plateOpacity;
  }
}
