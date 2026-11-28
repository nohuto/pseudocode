/*
 * XREFs of ?Release@CLauncherUIOptions@@UEAAKXZ @ 0x18015E8A0
 * Callers:
 *     ?Release@CLauncherUIOptions@@W7EAAKXZ @ 0x1800D1380 (-Release@CLauncherUIOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBA@EAAKXZ @ 0x1800D1390 (-Release@CLauncherUIOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBI@EAAKXZ @ 0x1800D13A0 (-Release@CLauncherUIOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WCA@EAAKXZ @ 0x1800D13B0 (-Release@CLauncherUIOptions@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherUIOptions::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(this);
}
