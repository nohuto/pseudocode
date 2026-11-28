/*
 * XREFs of ??_E?$RuntimeClass@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@23@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801382B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18013681C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        _QWORD *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::FtmBase>(
    a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
