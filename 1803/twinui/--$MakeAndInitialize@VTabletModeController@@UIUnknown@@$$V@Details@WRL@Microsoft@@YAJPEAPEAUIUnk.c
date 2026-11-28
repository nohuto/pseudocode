/*
 * XREFs of ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036E3C8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036F200 (-CreateInstance@-$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18036E94C (--0TabletModeController@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180370AF4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeController,IUnknown,>(_QWORD *a1)
{
  TabletModeController *v2; // rax
  int v3; // edi
  TabletModeController *v4; // rbx

  *a1 = 0LL;
  v2 = (TabletModeController *)operator new(0x2E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = TabletModeController::TabletModeController(v2);
    v3 = TabletModeController::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(TabletModeController *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(TabletModeController *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
