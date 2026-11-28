/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18039798C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803980B0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x180397B8C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ @ 0x180398D40 (-RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowMessageService,IUnknown,>(_QWORD *a1)
{
  CImmersiveWindowMessageService *v2; // rax
  int v3; // edi
  CImmersiveWindowMessageService *v4; // rbx

  *a1 = 0LL;
  v2 = (CImmersiveWindowMessageService *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CImmersiveWindowMessageService::CImmersiveWindowMessageService(v2);
    v3 = CImmersiveWindowMessageService::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CImmersiveWindowMessageService *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CImmersiveWindowMessageService *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
