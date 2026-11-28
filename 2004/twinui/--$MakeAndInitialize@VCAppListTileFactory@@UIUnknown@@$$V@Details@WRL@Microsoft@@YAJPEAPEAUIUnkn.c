/*
 * XREFs of ??$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18000C054
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppListTileFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18000BFE0 (-CreateInstance@-$SimpleClassFactory@VCAppListTileFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x18000C108 (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory.c)
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppListTileFactory,IUnknown,>(CAppListTileFactory **a1)
{
  CAppListTileFactory *v2; // rax
  CAppListTileFactory *v3; // rax
  CAppListTileFactory *v4; // rdi
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  CAppListTileFactory *v7; // r8
  int v8; // ebx
  const GUID *v10; // rcx
  __int64 v11; // r8

  *a1 = 0LL;
  v2 = (CAppListTileFactory *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = CAppListTileFactory::CAppListTileFactory(v2);
  *a1 = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(CAppListTileFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    v8 = 0;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v5, &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32) )
  {
    *a1 = v4;
    v7 = v4;
    v8 = 0;
LABEL_5:
    (*(void (__fastcall **)(CAppListTileFactory *))(*(_QWORD *)v7 + 8LL))(v7);
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v6, &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe) )
    goto LABEL_14;
  if ( InlineIsEqualGUID(v10, &GUID_1025d88b_3dc5_4974_a0d4_15990ce4750c) )
  {
    v7 = (CAppListTileFactory *)(v11 + 8);
LABEL_14:
    *a1 = v7;
    v8 = 0;
    goto LABEL_16;
  }
  v8 = -2147467262;
  v7 = 0LL;
LABEL_16:
  if ( v8 >= 0 )
    goto LABEL_5;
LABEL_6:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::Release(v4);
  return (unsigned int)v8;
}
