/*
 * XREFs of ?QueryInterface@CLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A84C0
 * Callers:
 *     ?QueryInterface@CLauncherOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D00 (-QueryInterface@CLauncherOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D10 (-QueryInterface@CLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D20 (-QueryInterface@CLauncherOptions@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D30 (-QueryInterface@CLauncherOptions@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D40 (-QueryInterface@CLauncherOptions@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D50 (-QueryInterface@CLauncherOptions@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D60 (-QueryInterface@CLauncherOptions@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D70 (-QueryInterface@CLauncherOptions@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D80 (-QueryInterface@CLauncherOptions@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0D90 (-QueryInterface@CLauncherOptions@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0DA0 (-QueryInterface@CLauncherOptions@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0DB0 (-QueryInterface@CLauncherOptions@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VLauncherViewOptions@@UILauncherOptions2@System@Windows@@UILauncherOptions3@78@UILauncherOptions4@78@UILauncherOptions5@78@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A8554 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1800A8554.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherOptions::QueryInterface(CLauncherOptions *this, const struct _GUID *a2, void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3) )
  {
    *v7 = v8;
    CanCastTo = 0;
    goto LABEL_5;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::CanCastTo(
                v8 + 8,
                v9,
                v7);
  if ( CanCastTo >= 0 )
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)CanCastTo;
}
