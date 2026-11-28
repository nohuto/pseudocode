/*
 * XREFs of ??0LauncherViewOptions@@QEAA@XZ @ 0x180135E50
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180134D58 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@VLau.c)
 *     ??0?$RuntimeClass@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@23@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180135034 (--0-$RuntimeClass@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncher.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=14
LauncherViewOptions *__fastcall LauncherViewOptions::LauncherViewOptions(LauncherViewOptions *this)
{
  *((_QWORD *)this + 3) = &CWRLObjectWithGITSite::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &LauncherViewOptions::`vftable'{for `Windows::System::ILauncherViewOptions'};
  *((_QWORD *)this + 1) = &LauncherViewOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherViewOptionsInternal>,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite>'};
  *((_QWORD *)this + 2) = &LauncherViewOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider>'};
  *((_QWORD *)this + 3) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 9) = 0LL;
  return this;
}
