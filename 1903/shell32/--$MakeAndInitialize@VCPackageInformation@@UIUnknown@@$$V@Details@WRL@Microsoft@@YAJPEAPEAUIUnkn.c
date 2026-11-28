/*
 * XREFs of ??$MakeAndInitialize@VCPackageInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803DF2E8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DFAF0 (-CreateInstance@-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CPackageInformation@@QEAA@XZ @ 0x1803DF4C8 (--0CPackageInformation@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPackageInformation,IUnknown,>(_QWORD *a1)
{
  CPackageInformation *v2; // rax
  unsigned int v3; // edi
  CPackageInformation *v4; // rbx

  *a1 = 0LL;
  v2 = (CPackageInformation *)operator new((DirectUI *)0x148, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPackageInformation::CPackageInformation(v2);
    v3 = (**(__int64 (__fastcall ***)(CPackageInformation *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPackageInformation *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
