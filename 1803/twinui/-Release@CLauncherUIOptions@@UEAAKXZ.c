/*
 * XREFs of ?Release@CLauncherUIOptions@@UEAAKXZ @ 0x1800E8430
 * Callers:
 *     ?Release@CLauncherUIOptions@@W7EAAKXZ @ 0x180069920 (-Release@CLauncherUIOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBA@EAAKXZ @ 0x180069930 (-Release@CLauncherUIOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBI@EAAKXZ @ 0x180069940 (-Release@CLauncherUIOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WCA@EAAKXZ @ 0x180069950 (-Release@CLauncherUIOptions@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherUIOptions::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(this);
}
