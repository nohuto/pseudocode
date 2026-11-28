/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@$00$0A@UIActivationFactory@@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@UILauncherStatics5@23@@23@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@VNil@Details@23@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18008ECC4
 * Callers:
 *     ??0CBrokeredLauncher@@QEAA@XZ @ 0x1800A8D78 (--0CBrokeredLauncher@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033A30 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<13>,0,1,0,IActivationFactory,Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<13>,0,1,0,IActivationFactory,Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1);
  *(_DWORD *)(a1 + 76) = 1;
  return a1;
}
