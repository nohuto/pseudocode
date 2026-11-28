/*
 * XREFs of ??$MakeAndInitialize@VCShellChromeControls@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003E474
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E400 (-CreateInstance@-$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@CShellChromeControls@@QEAAJXZ @ 0x18003E508 (-RuntimeClassInitialize@CShellChromeControls@@QEAAJXZ.c)
 *     ??0CShellChromeControls@@QEAA@XZ @ 0x18003E570 (--0CShellChromeControls@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellChromeControls,IUnknown,>(IUnknown **result)
{
  CShellChromeControls *v2; // rax
  CShellChromeControls *v3; // rax
  CShellChromeControls *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CShellChromeControls *)operator new(0xA8uLL, &std::nothrow);
  if ( v2 )
  {
    CShellChromeControls::CShellChromeControls(v2);
    v4 = v3;
    v5 = CShellChromeControls::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = v4->QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v4 )
      v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
