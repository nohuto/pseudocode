/*
 * XREFs of ??$MakeAndInitialize@VCPackageInstallStateStore@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803CF59C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CFEA0 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CPackageInstallStateStore@@QEAA@XZ @ 0x1803CF68C (--0CPackageInstallStateStore@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPackageInstallStateStore,IUnknown,>(_QWORD *a1)
{
  CPackageInstallStateStore *v2; // rax
  unsigned int v3; // edi
  CPackageInstallStateStore *v4; // rbx

  *a1 = 0LL;
  v2 = (CPackageInstallStateStore *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPackageInstallStateStore::CPackageInstallStateStore(v2);
    v3 = (**(__int64 (__fastcall ***)(CPackageInstallStateStore *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPackageInstallStateStore *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
