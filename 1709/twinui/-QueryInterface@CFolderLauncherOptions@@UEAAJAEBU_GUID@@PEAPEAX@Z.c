/*
 * XREFs of ?QueryInterface@CFolderLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A9AD0
 * Callers:
 *     ?QueryInterface@CFolderLauncherOptions@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FFFF0 (-QueryInterface@CFolderLauncherOptions@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderLauncherOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801002F0 (-QueryInterface@CFolderLauncherOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180100300 (-QueryInterface@CFolderLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFolderLauncherOptions::QueryInterface(
        CFolderLauncherOptions *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>>(
           this,
           riid,
           ppvObject);
}
