/*
 * XREFs of ??$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x18045B88C
 * Callers:
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18045C170 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18029DE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Detail.c)
 *     ??0CWakeUI@@QEAA@XZ @ 0x18045BA64 (--0CWakeUI@@QEAA@XZ.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<CWakeUI,>(volatile signed __int32 **a1)
{
  CWakeUI *v2; // rax
  CWakeUI *v3; // rdi

  *a1 = 0LL;
  v2 = (CWakeUI *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CWakeUI::CWakeUI(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWakeUI>::Release(*a1);
    *a1 = (volatile signed __int32 *)v3;
  }
  return a1;
}
