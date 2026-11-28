/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AA9D8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB310 (-CreateInstance@-$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CActivationErrorPopupFactory@@QEAA@XZ @ 0x1800AAE6C (--0CActivationErrorPopupFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupFactory,IUnknown,>(_QWORD *a1)
{
  CActivationErrorPopupFactory *v2; // rax
  int v3; // edi
  CActivationErrorPopupFactory *v4; // rbx
  GUID v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]

  *a1 = 0LL;
  v2 = (CActivationErrorPopupFactory *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CActivationErrorPopupFactory::CActivationErrorPopupFactory(v2);
    v6 = IID_IActivationErrorPopupFactory;
    v7 = 0LL;
    v8 = 0LL;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           (CActivationErrorPopupFactory *)((char *)v4 + 72),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
           1LL);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CActivationErrorPopupFactory *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CActivationErrorPopupFactory *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
