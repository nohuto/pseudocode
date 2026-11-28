/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellTracingService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037D7AC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellTracingService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037DD20 (-CreateInstance@-$SimpleClassFactory@VCImmersiveShellTracingService@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CImmersiveShellTracingService@@QEAA@XZ @ 0x18037DAA4 (--0CImmersiveShellTracingService@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellTracingService,IUnknown,>(_QWORD *a1)
{
  CImmersiveShellTracingService *v2; // rax
  int v3; // edi
  CImmersiveShellTracingService *v4; // rbx
  GUID v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]

  *a1 = 0LL;
  v2 = (CImmersiveShellTracingService *)operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CImmersiveShellTracingService::CImmersiveShellTracingService(v2);
    v6 = IID_IImmersiveShellTracingService;
    v7 = 0LL;
    v8 = 0LL;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellTracingService *)((char *)v4 + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
           1LL);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CImmersiveShellTracingService *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CImmersiveShellTracingService *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
