/*
 * XREFs of ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003E774
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E700 (-CreateInstance@-$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x18003E808 (-RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ.c)
 *     ??0CSearchServicesProvider@@QEAA@XZ @ 0x18003E8B4 (--0CSearchServicesProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchServicesProvider,IUnknown,>(IUnknown **result)
{
  CSearchServicesProvider *v2; // rax
  CSearchServicesProvider *v3; // rax
  CSearchServicesProvider *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CSearchServicesProvider *)operator new(0x78uLL, &std::nothrow);
  if ( v2 )
  {
    CSearchServicesProvider::CSearchServicesProvider(v2);
    v4 = v3;
    v5 = CSearchServicesProvider::RuntimeClassInitialize(v3);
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
