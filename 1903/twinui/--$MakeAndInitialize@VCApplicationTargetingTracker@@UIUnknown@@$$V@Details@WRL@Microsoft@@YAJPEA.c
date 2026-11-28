/*
 * XREFs of ??$MakeAndInitialize@VCApplicationTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003D7C4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003D750 (-CreateInstance@-$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x18003D894 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationTargetingTracker,IUnknown,>(
        IUnknown **result)
{
  CApplicationTargetingTracker *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // edi
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF

  *result = 0LL;
  v2 = (CApplicationTargetingTracker *)operator new(0xF0uLL, &std::nothrow);
  if ( v2 )
  {
    CApplicationTargetingTracker::CApplicationTargetingTracker(v2);
    v4 = v3;
    prgServices.guidService = *(_GUID *)&SID_ApplicationTargetingTracker.Revision;
    prgServices.punk = 0LL;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    v5 = CImmersiveShellComponent::RegisterServiceInformation((CImmersiveShellComponent *)(v3 + 40), &prgServices, 1u);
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
