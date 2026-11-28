/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x18018C384
 * Callers:
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x18018CAFC (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindowController@@QEAA@XZ @ 0x18018C4A4 (--0BadgeWindowController@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18018E380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_18018E380.c)
 *     ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x18018E3EC (-RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIB.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowController,IBadgeWindowController,IEnterpriseChromeManagerInternal * &,IBadgeWindow * &>(
        BadgeWindowController **a1,
        struct IEnterpriseChromeManagerInternal **a2,
        struct IBadgeWindow **a3)
{
  BadgeWindowController *v6; // rax
  int v7; // edi
  BadgeWindowController *v8; // rbx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  BadgeWindowController *v11; // rcx

  *a1 = 0LL;
  v6 = (BadgeWindowController *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
    return (unsigned int)-2147024882;
  v8 = BadgeWindowController::BadgeWindowController(v6);
  v7 = BadgeWindowController::RuntimeClassInitialize(v8, *a2, *a3);
  if ( v7 >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_201e9247_df5b_4de9_93e9_1002d6a28bbb, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v8;
      (*(void (__fastcall **)(BadgeWindowController *))(*(_QWORD *)v8 + 8LL))(v8);
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, v9) )
      {
        *a1 = v8;
        v7 = 0;
        v11 = v8;
      }
      else
      {
        if ( InlineIsEqualGUID(v10, &GUID_b935835d_0976_4603_ab24_ba179a71642a) )
        {
          v11 = (BadgeWindowController *)((char *)v8 + 8);
          *a1 = (BadgeWindowController *)((char *)v8 + 8);
          v7 = 0;
        }
        else
        {
          v7 = -2147467262;
          v11 = 0LL;
        }
        if ( v7 < 0 )
          goto LABEL_13;
      }
      (*(void (__fastcall **)(BadgeWindowController *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
LABEL_13:
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v8);
  return (unsigned int)v7;
}
