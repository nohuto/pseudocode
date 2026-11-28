/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180035C44
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180035BD0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ @ 0x180035CF0 (-RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ.c)
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x180035D5C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowMessageService,IUnknown,>(
        IUnknown **result)
{
  CImmersiveWindowMessageService *v2; // rax
  CImmersiveWindowMessageService *v3; // rax
  CImmersiveWindowMessageService *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CImmersiveWindowMessageService *)operator new(0x168uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveWindowMessageService::CImmersiveWindowMessageService(v2);
    v4 = v3;
    v5 = CImmersiveWindowMessageService::RuntimeClassInitialize(v3);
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
