/*
 * XREFs of ?Release@CFolderLauncherOptions@@UEAAKXZ @ 0x1800E8410
 * Callers:
 *     ?Release@CFolderLauncherOptions@@W7EAAKXZ @ 0x180069870 (-Release@CFolderLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x180069880 (-Release@CFolderLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBI@EAAKXZ @ 0x180069890 (-Release@CFolderLauncherOptions@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFolderLauncherOptions::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::Release(this);
}
