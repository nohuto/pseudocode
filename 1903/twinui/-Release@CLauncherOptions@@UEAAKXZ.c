/*
 * XREFs of ?Release@CLauncherOptions@@UEAAKXZ @ 0x1800A9B00
 * Callers:
 *     ?Release@CLauncherOptions@@W7EAAKXZ @ 0x1800CCC40 (-Release@CLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBA@EAAKXZ @ 0x1800CCC50 (-Release@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBI@EAAKXZ @ 0x1800CCC60 (-Release@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCA@EAAKXZ @ 0x1800CCC70 (-Release@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCI@EAAKXZ @ 0x1800CCC80 (-Release@CLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WGA@EAAKXZ @ 0x1800CCC90 (-Release@CLauncherOptions@@WGA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WGI@EAAKXZ @ 0x1800CCCA0 (-Release@CLauncherOptions@@WGI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHA@EAAKXZ @ 0x1800CCCB0 (-Release@CLauncherOptions@@WHA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHI@EAAKXZ @ 0x1800CCCC0 (-Release@CLauncherOptions@@WHI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WIA@EAAKXZ @ 0x1800CCCD0 (-Release@CLauncherOptions@@WIA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WII@EAAKXZ @ 0x1800CCCE0 (-Release@CLauncherOptions@@WII@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WJA@EAAKXZ @ 0x1800CCCF0 (-Release@CLauncherOptions@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CLauncherOptions::Release(CLauncherOptions *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(this);
}
