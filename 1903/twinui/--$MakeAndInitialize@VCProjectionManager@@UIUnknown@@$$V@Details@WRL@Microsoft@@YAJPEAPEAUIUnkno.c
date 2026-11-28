/*
 * XREFs of ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180036134
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCProjectionManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800360C0 (-CreateInstance@-$SimpleClassFactory@VCProjectionManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1800361C8 (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ??0CProjectionManager@@QEAA@XZ @ 0x180036478 (--0CProjectionManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProjectionManager,IUnknown,>(IUnknown **result)
{
  CProjectionManager *v2; // rax
  CProjectionManager *v3; // rax
  CProjectionManager *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CProjectionManager *)operator new(0x128uLL, &std::nothrow);
  if ( v2 )
  {
    CProjectionManager::CProjectionManager(v2);
    v4 = v3;
    v5 = CProjectionManager::RuntimeClassInitialize(v3);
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
