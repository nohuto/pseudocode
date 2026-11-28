/*
 * XREFs of ??$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1800D982C
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800E06F0 (-ActivateInstance@-$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CFolderLauncherOptions@@QEAA@XZ @ 0x1800DD218 (--0CFolderLauncherOptions@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UILauncherViewOptions@System@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E0914 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefe_ea_1800E0914.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@UILauncherViewOptions@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E8150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFol_ea_1800E8150.c)
 *     ?RuntimeClassInitialize@CFolderLauncherOptions@@QEAAJXZ @ 0x1800E931C (-RuntimeClassInitialize@CFolderLauncherOptions@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFolderLauncherOptions,IInspectable,>(
        CFolderLauncherOptions **a1)
{
  CFolderLauncherOptions *v2; // rax
  int CanCastTo; // edi
  CFolderLauncherOptions *v4; // rbx
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rcx
  __int64 v8; // r9

  *a1 = 0LL;
  v2 = (CFolderLauncherOptions *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = CFolderLauncherOptions::CFolderLauncherOptions(v2);
  CanCastTo = CFolderLauncherOptions::RuntimeClassInitialize(v4);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, v6) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CFolderLauncherOptions *))(*(_QWORD *)v4 + 8LL))(v4);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_bb91c27d_6b87_432a_bd04_776c6f5fb2ab) )
      {
        *a1 = v4;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::CanCastTo(
                      (char *)v4 + 8,
                      v8,
                      a1);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      (*(void (__fastcall **)(CFolderLauncherOptions *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
LABEL_11:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)CanCastTo;
}
