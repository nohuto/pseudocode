/*
 * XREFs of ?Release@CFolderLauncherOptions@@UEAAKXZ @ 0x18015F340
 * Callers:
 *     ?Release@CFolderLauncherOptions@@W7EAAKXZ @ 0x1800CCBB0 (-Release@CFolderLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x1800CCBC0 (-Release@CFolderLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBI@EAAKXZ @ 0x1800CCBD0 (-Release@CFolderLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WCA@EAAKXZ @ 0x1800CCBE0 (-Release@CFolderLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WCI@EAAKXZ @ 0x1800CCBF0 (-Release@CFolderLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WGA@EAAKXZ @ 0x1800CCC00 (-Release@CFolderLauncherOptions@@WGA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WGI@EAAKXZ @ 0x1800CCC10 (-Release@CFolderLauncherOptions@@WGI@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WHA@EAAKXZ @ 0x1800CCC20 (-Release@CFolderLauncherOptions@@WHA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WHI@EAAKXZ @ 0x1800CCC30 (-Release@CFolderLauncherOptions@@WHI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFolderLauncherOptions::Release(CFolderLauncherOptions *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(this);
}
