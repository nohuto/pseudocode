/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x1801FEFFC
 * Callers:
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FF7D0 (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindowController@@QEAA@XZ @ 0x1801FF124 (--0BadgeWindowController@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180200F90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_180200F90.c)
 *     ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x180201000 (-RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIB.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowController,IBadgeWindowController,IEnterpriseChromeManagerInternal * &,IBadgeWindow * &>(
        IBadgeWindowController **result,
        IEnterpriseChromeManagerInternal **<args_0>,
        IBadgeWindow **<args_1>)
{
  BadgeWindowController *v6; // rax
  int v7; // edi
  BadgeWindowController *v8; // rax
  BadgeWindowController *v9; // rbx
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx
  void *v12; // rcx

  *result = 0LL;
  v6 = (BadgeWindowController *)operator new(0x188uLL, &std::nothrow);
  if ( !v6 )
    return (unsigned int)-2147024882;
  BadgeWindowController::BadgeWindowController(v6);
  v9 = v8;
  v7 = BadgeWindowController::RuntimeClassInitialize(v8, *<args_0>, *<args_1>);
  if ( v7 >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_201e9247_df5b_4de9_93e9_1002d6a28bbb, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = v9;
      v9->AddRef(v9);
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v10, v10) )
      {
        *result = v9;
        v7 = 0;
        v12 = v9;
      }
      else
      {
        if ( InlineIsEqualGUID(v11, &GUID_b935835d_0976_4603_ab24_ba179a71642a) )
        {
          v12 = &v9->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>;
          *result = (IBadgeWindowController *)&v9->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>;
          v7 = 0;
        }
        else
        {
          v7 = -2147467262;
          v12 = 0LL;
        }
        if ( v7 < 0 )
          goto LABEL_13;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
LABEL_13:
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v9);
  return (unsigned int)v7;
}
