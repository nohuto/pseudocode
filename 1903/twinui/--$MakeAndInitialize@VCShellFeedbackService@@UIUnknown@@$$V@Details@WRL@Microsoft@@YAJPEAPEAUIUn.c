/*
 * XREFs of ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003FCD4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FC60 (-CreateInstance@-$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x18003FD80 (-RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ.c)
 *     ??0CShellFeedbackService@@QEAA@XZ @ 0x18003FE10 (--0CShellFeedbackService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellFeedbackService,IUnknown,>(IUnknown **result)
{
  CShellFeedbackService *v2; // rax
  CShellFeedbackService *v3; // rax
  CShellFeedbackService *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CShellFeedbackService *)operator new(0x70uLL, &std::nothrow);
  if ( v2 )
  {
    CShellFeedbackService::CShellFeedbackService(v2);
    v4 = v3;
    v5 = CShellFeedbackService::RuntimeClassInitialize(v3);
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
