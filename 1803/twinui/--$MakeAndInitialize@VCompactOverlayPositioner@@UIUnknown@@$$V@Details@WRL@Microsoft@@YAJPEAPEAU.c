/*
 * XREFs of ??$MakeAndInitialize@VCompactOverlayPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801285A4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18012A230 (-CreateInstance@-$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CompactOverlayPositioner@@QEAA@XZ @ 0x180128AD8 (--0CompactOverlayPositioner@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ @ 0x18012C5D8 (-RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CompactOverlayPositioner,IUnknown,>(_QWORD *a1)
{
  CompactOverlayPositioner *v2; // rax
  int v3; // edi
  CompactOverlayPositioner *v4; // rbx

  *a1 = 0LL;
  v2 = (CompactOverlayPositioner *)operator new(0x200uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CompactOverlayPositioner::CompactOverlayPositioner(v2);
    v3 = CompactOverlayPositioner::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CompactOverlayPositioner *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CompactOverlayPositioner *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
