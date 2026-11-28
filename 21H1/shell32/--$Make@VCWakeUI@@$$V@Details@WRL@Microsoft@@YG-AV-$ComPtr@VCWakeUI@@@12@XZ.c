/*
 * XREFs of ??$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x69C42266
 * Callers:
 *     ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930 (-StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AF11E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Detail.c)
 *     ??0CWakeUI@@QAE@XZ @ 0x69C4233E (--0CWakeUI@@QAE@XZ.c)
 */

volatile signed __int32 **__thiscall Microsoft::WRL::Details::Make<CWakeUI,>(volatile signed __int32 **this)
{
  CWakeUI *v2; // eax
  CWakeUI *v3; // edi

  *this = 0;
  v2 = (CWakeUI *)operator new(0x2Cu);
  if ( v2 )
  {
    v3 = CWakeUI::CWakeUI(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWakeUI>::Release(*this);
    *this = (volatile signed __int32 *)v3;
  }
  return this;
}
