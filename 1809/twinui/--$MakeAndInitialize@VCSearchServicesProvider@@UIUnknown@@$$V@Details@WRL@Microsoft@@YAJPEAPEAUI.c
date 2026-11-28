/*
 * XREFs of ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008A094
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008A020 (-CreateInstance@-$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x18008A128 (-RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ.c)
 *     ??0CSearchServicesProvider@@QEAA@XZ @ 0x18008A1D4 (--0CSearchServicesProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchServicesProvider,IUnknown,>(_QWORD *a1)
{
  CSearchServicesProvider *v2; // rax
  CSearchServicesProvider *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (CSearchServicesProvider *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSearchServicesProvider::CSearchServicesProvider(v2);
    v4 = CSearchServicesProvider::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CSearchServicesProvider *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CSearchServicesProvider *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
