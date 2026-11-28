/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x69AC9D47
 * Callers:
 *     ??1CLauncherOptions@@UAE@XZ @ 0x69AC9E62 (--1CLauncherOptions@@UAE@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x69AC9F60 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@VLa.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>(
        int *this)
{
  int v2; // ecx

  v2 = this[24];
  if ( v2 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(2 * v2);
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(this + 22);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CWRLObjectWithGITSite *)(this + 5));
}
