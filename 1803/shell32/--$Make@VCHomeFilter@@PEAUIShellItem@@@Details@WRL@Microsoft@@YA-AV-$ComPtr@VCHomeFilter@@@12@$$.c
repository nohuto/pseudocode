/*
 * XREFs of ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x180099D5C
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800706D0 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180099DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 *     ??0CHomeFilter@@QEAA@PEAUIShellItem@@@Z @ 0x180099F08 (--0CHomeFilter@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CHomeFilter **__fastcall Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(
        CHomeFilter **a1,
        struct IShellItem **a2)
{
  CHomeFilter *v4; // rax
  CHomeFilter *v5; // rdi

  *a1 = 0LL;
  v4 = (CHomeFilter *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CHomeFilter::CHomeFilter(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
