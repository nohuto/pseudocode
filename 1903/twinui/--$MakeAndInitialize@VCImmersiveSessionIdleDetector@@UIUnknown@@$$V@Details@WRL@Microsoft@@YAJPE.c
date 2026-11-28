/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSessionIdleDetector@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003C8B4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003C840 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??0CImmersiveSessionIdleDetector@@QEAA@XZ @ 0x18003C99C (--0CImmersiveSessionIdleDetector@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSessionIdleDetector,IUnknown,>(
        IUnknown **result)
{
  CImmersiveSessionIdleDetector *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // edi
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+38h] [rbp-30h] BYREF

  *result = 0LL;
  v2 = (CImmersiveSessionIdleDetector *)operator new(0xB0uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveSessionIdleDetector::CImmersiveSessionIdleDetector(v2);
    v4 = v3;
    prgServices.guidService = IID_IImmersiveSessionIdleDetector;
    prgServices.punk = 0LL;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    v5 = CImmersiveShellComponent::RegisterServiceInformation((CImmersiveShellComponent *)(v3 + 24), &prgServices, 1u);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             result);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
