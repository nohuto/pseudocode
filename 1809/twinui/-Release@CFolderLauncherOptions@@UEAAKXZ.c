/*
 * XREFs of ?Release@CFolderLauncherOptions@@UEAAKXZ @ 0x180141B90
 * Callers:
 *     ?Release@CFolderLauncherOptions@@W7EAAKXZ @ 0x1800B6840 (-Release@CFolderLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x1800B6850 (-Release@CFolderLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBI@EAAKXZ @ 0x1800B6860 (-Release@CFolderLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WCA@EAAKXZ @ 0x1800B6870 (-Release@CFolderLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WCI@EAAKXZ @ 0x1800B6880 (-Release@CFolderLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WGA@EAAKXZ @ 0x1800B6890 (-Release@CFolderLauncherOptions@@WGA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WGI@EAAKXZ @ 0x1800B68A0 (-Release@CFolderLauncherOptions@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFolderLauncherOptions::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::FtmBase>::Release(this);
}
