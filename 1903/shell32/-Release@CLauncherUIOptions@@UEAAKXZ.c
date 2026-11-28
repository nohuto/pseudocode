/*
 * XREFs of ?Release@CLauncherUIOptions@@UEAAKXZ @ 0x1802719D0
 * Callers:
 *     ?Release@CLauncherUIOptions@@W7EAAKXZ @ 0x18011CB50 (-Release@CLauncherUIOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBA@EAAKXZ @ 0x18011CB60 (-Release@CLauncherUIOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBI@EAAKXZ @ 0x18011CB70 (-Release@CLauncherUIOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WCA@EAAKXZ @ 0x18011CB80 (-Release@CLauncherUIOptions@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherUIOptions::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(this);
}
