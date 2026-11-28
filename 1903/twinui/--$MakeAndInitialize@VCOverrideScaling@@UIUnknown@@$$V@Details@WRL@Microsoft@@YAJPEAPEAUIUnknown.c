/*
 * XREFs of ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003FF34
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FEC0 (-CreateInstance@-$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??0COverrideScaling@@QEAA@XZ @ 0x18003FFC8 (--0COverrideScaling@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x180056FCC (-RuntimeClassInitialize@COverrideScaling@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COverrideScaling,IUnknown,>(IUnknown **result)
{
  COverrideScaling *v2; // rax
  COverrideScaling *v3; // rax
  COverrideScaling *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (COverrideScaling *)operator new(0xB8uLL, &std::nothrow);
  if ( v2 )
  {
    COverrideScaling::COverrideScaling(v2);
    v4 = v3;
    v5 = COverrideScaling::RuntimeClassInitialize(v3);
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
