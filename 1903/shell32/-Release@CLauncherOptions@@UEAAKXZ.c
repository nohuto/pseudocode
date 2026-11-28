/*
 * XREFs of ?Release@CLauncherOptions@@UEAAKXZ @ 0x1802719C0
 * Callers:
 *     ?Release@CLauncherOptions@@W7EAAKXZ @ 0x18011CA90 (-Release@CLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBA@EAAKXZ @ 0x18011CAA0 (-Release@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBI@EAAKXZ @ 0x18011CAB0 (-Release@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCA@EAAKXZ @ 0x18011CAC0 (-Release@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCI@EAAKXZ @ 0x18011CAD0 (-Release@CLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WGA@EAAKXZ @ 0x18011CAE0 (-Release@CLauncherOptions@@WGA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WGI@EAAKXZ @ 0x18011CAF0 (-Release@CLauncherOptions@@WGI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHA@EAAKXZ @ 0x18011CB00 (-Release@CLauncherOptions@@WHA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHI@EAAKXZ @ 0x18011CB10 (-Release@CLauncherOptions@@WHI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WIA@EAAKXZ @ 0x18011CB20 (-Release@CLauncherOptions@@WIA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WII@EAAKXZ @ 0x18011CB30 (-Release@CLauncherOptions@@WII@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WJA@EAAKXZ @ 0x18011CB40 (-Release@CLauncherOptions@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherOptions::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(this);
}
