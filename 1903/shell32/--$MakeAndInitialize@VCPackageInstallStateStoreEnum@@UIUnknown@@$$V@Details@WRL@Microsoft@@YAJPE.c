/*
 * XREFs of ??$MakeAndInitialize@VCPackageInstallStateStoreEnum@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803CE10C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CEA50 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CPackageInstallStateStoreEnum@@QEAA@XZ @ 0x1803CE1E8 (--0CPackageInstallStateStoreEnum@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPackageInstallStateStoreEnum,IUnknown,>(_QWORD *a1)
{
  CPackageInstallStateStoreEnum *v2; // rax
  unsigned int v3; // edi
  CPackageInstallStateStoreEnum *v4; // rbx

  *a1 = 0LL;
  v2 = (CPackageInstallStateStoreEnum *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPackageInstallStateStoreEnum::CPackageInstallStateStoreEnum(v2);
    v3 = (**(__int64 (__fastcall ***)(CPackageInstallStateStoreEnum *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPackageInstallStateStoreEnum *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
