/*
 * XREFs of ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___::Run @ 0x1800D96D0
 * Callers:
 *     _lambda_456e5ff184e6c0b451f61a85fda58e65_::operator() @ 0x1800D04CC (_lambda_456e5ff184e6c0b451f61a85fda58e65_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800C4C98 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___::Run(__int64 a1)
{
  CSwitchItemElement *v1; // rbx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *); // rax

  v1 = *(CSwitchItemElement **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v1 )
  {
    v1->AddRef(*(IUnknown **)(*(_QWORD *)(a1 + 16) + 16LL));
    CSwitchItemElement::_RenderLabel(v1);
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *))v1->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v1);
    else
      Release(v1);
  }
}
