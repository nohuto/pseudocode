/*
 * XREFs of ?Release@CFolderLauncherOptions@@UEAAKXZ @ 0x1801AA3C0
 * Callers:
 *     ?Release@CFolderLauncherOptions@@W7EAAKXZ @ 0x180100650 (-Release@CFolderLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x180100660 (-Release@CFolderLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBI@EAAKXZ @ 0x180100670 (-Release@CFolderLauncherOptions@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFolderLauncherOptions::Release(CFolderLauncherOptions *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::Release(this);
}
