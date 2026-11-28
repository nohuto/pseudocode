/*
 * XREFs of ?QueryInterface@CFolderLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140CE0
 * Callers:
 *     ?QueryInterface@CFolderLauncherOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B5FF0 (-QueryInterface@CFolderLauncherOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6000 (-QueryInterface@CFolderLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6010 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLau.c)
 *     ?QueryInterface@CFolderLauncherOptions@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6020 (-QueryInterface@CFolderLauncherOptions@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderLauncherOptions@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6030 (-QueryInterface@CFolderLauncherOptions@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderLauncherOptions@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6040 (-QueryInterface@CFolderLauncherOptions@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderLauncherOptions@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6050 (-QueryInterface@CFolderLauncherOptions@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFolderLauncherOptions::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::FtmBase>>(
           this,
           a2,
           a3);
}
