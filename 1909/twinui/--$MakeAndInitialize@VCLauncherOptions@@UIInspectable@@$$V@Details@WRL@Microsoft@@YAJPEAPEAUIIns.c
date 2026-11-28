/*
 * XREFs of ??$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1800A81B4
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800A9B70 (-ActivateInstance@-$SimpleActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUI.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VLauncherViewOptions@@UILauncherOptions2@System@Windows@@UILauncherOptions3@78@UILauncherOptions4@78@UILauncherOptions5@78@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A8554 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1800A8554.c)
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x1800A9538 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1800A98FC (--0CLauncherOptions@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC0A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,IInspectable,>(CLauncherOptions **a1)
{
  CLauncherOptions *v2; // rax
  CLauncherOptions *v3; // rbx
  int CanCastTo; // edi
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rcx
  __int64 v9; // r9

  *a1 = 0LL;
  v2 = (CLauncherOptions *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = CLauncherOptions::CLauncherOptions(v2);
  CanCastTo = CLauncherOptions::RuntimeClassInitialize(v3);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, v6) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(CLauncherOptions *))(*(_QWORD *)v3 + 8LL))(v3);
      CanCastTo = 0;
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v7, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3) )
    {
      *a1 = v3;
      CanCastTo = 0;
LABEL_11:
      (*(void (__fastcall **)(CLauncherOptions *))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::CanCastTo(
                  (char *)v3 + 8,
                  v9,
                  a1);
    if ( CanCastTo >= 0 )
      goto LABEL_11;
  }
LABEL_6:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(v3);
  return (unsigned int)CanCastTo;
}
