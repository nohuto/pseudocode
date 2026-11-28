/*
 * XREFs of ??$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x1803EBB3C
 * Callers:
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1803EC310 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802423C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Detail.c)
 *     ??0CWakeUI@@QEAA@XZ @ 0x1803EBD04 (--0CWakeUI@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CWakeUI,>(__int64 *a1)
{
  CWakeUI *v2; // rax
  volatile int *v3; // rdx
  CWakeUI *v4; // rdi

  *a1 = 0LL;
  v2 = (CWakeUI *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CWakeUI::CWakeUI(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWakeUI>::Release(*a1, v3);
    *a1 = (__int64)v4;
  }
  return a1;
}
