/*
 * XREFs of ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800912E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180091270 (-CreateInstance@-$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180027F18 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18002B2D0 (--0TabletModeController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeController,IUnknown,>(_QWORD *a1)
{
  TabletModeController *v2; // rax
  TabletModeController *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (TabletModeController *)operator new(0x2E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = TabletModeController::TabletModeController(v2);
    v4 = TabletModeController::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(TabletModeController *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(TabletModeController *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
