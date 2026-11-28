/*
 * XREFs of ?QueryInterface@CBrokeredLauncher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AF830
 * Callers:
 *     ?QueryInterface@CBrokeredLauncher@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0CA0 (-QueryInterface@CBrokeredLauncher@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrokeredLauncher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0CB0 (-QueryInterface@CBrokeredLauncher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrokeredLauncher@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0CC0 (-QueryInterface@CBrokeredLauncher@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrokeredLauncher@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0CD0 (-QueryInterface@CBrokeredLauncher@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrokeredLauncher@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0CE0 (-QueryInterface@CBrokeredLauncher@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrokeredLauncher@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0CF0 (-QueryInterface@CBrokeredLauncher@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@UILauncherStatics5@23@@23@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@VNil@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A8C3C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_1800A8C3C.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrokeredLauncher::QueryInterface(CBrokeredLauncher *this, const struct _GUID *a2, void **a3)
{
  const GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil>::CanCastTo(
                  v5,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
