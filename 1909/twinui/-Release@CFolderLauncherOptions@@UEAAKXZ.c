/*
 * XREFs of ?Release@CFolderLauncherOptions@@UEAAKXZ @ 0x18015E890
 * Callers:
 *     ?Release@CFolderLauncherOptions@@W7EAAKXZ @ 0x1800D1230 (-Release@CFolderLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x1800D1240 (-Release@CFolderLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBI@EAAKXZ @ 0x1800D1250 (-Release@CFolderLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WCA@EAAKXZ @ 0x1800D1260 (-Release@CFolderLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WCI@EAAKXZ @ 0x1800D1270 (-Release@CFolderLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WGA@EAAKXZ @ 0x1800D1280 (-Release@CFolderLauncherOptions@@WGA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WGI@EAAKXZ @ 0x1800D1290 (-Release@CFolderLauncherOptions@@WGI@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WHA@EAAKXZ @ 0x1800D12A0 (-Release@CFolderLauncherOptions@@WHA@EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WHI@EAAKXZ @ 0x1800D12B0 (-Release@CFolderLauncherOptions@@WHI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFolderLauncherOptions::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(this);
}
