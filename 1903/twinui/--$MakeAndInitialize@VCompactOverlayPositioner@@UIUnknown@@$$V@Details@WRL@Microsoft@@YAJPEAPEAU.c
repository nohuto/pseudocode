/*
 * XREFs of ??$MakeAndInitialize@VCompactOverlayPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180038144
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800380D0 (-CreateInstance@-$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ?RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ @ 0x1800381F0 (-RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ.c)
 *     ??0CompactOverlayPositioner@@QEAA@XZ @ 0x180038258 (--0CompactOverlayPositioner@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CompactOverlayPositioner,IUnknown,>(IUnknown **result)
{
  CompactOverlayPositioner *v2; // rax
  CompactOverlayPositioner *v3; // rax
  CompactOverlayPositioner *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CompactOverlayPositioner *)operator new(0x218uLL, &std::nothrow);
  if ( v2 )
  {
    CompactOverlayPositioner::CompactOverlayPositioner(v2);
    v4 = v3;
    v5 = CompactOverlayPositioner::RuntimeClassInitialize(v3);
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
