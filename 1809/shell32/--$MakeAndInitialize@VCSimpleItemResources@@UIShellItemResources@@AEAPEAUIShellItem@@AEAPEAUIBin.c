/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x18027239C
 * Callers:
 *     ?CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180272980 (-CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityMana.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CSimpleItemResources@@QEAA@XZ @ 0x18027262C (--0CSimpleItemResources@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x1802737E4 (-RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources,IShellItemResources,IShellItem * &,IBindCtx * &,IInternetSecurityManager * &>(
        _QWORD *a1,
        struct IShellItem **a2,
        struct IBindCtx **a3,
        struct IInternetSecurityManager **a4)
{
  CSimpleItemResources *v8; // rax
  int v9; // edi
  CSimpleItemResources *v10; // rbx

  *a1 = 0LL;
  v8 = (CSimpleItemResources *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CSimpleItemResources::CSimpleItemResources(v8);
    v9 = CSimpleItemResources::RuntimeClassInitialize(v10, *a2, *a3, *a4);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CSimpleItemResources *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
             a1);
    if ( v10 )
      (*(void (__fastcall **)(CSimpleItemResources *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
