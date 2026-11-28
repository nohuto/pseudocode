/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B5C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::FtmBase>::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CFolderLauncherOptions::GetIids((CFolderLauncherOptions *)(a1 - 16), a2, a3);
}
