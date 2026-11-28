/*
 * XREFs of ?Release@CLauncherOptions@@UEAAKXZ @ 0x1801AA3D0
 * Callers:
 *     ?Release@CLauncherOptions@@W7EAAKXZ @ 0x180100680 (-Release@CLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBA@EAAKXZ @ 0x180100690 (-Release@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBI@EAAKXZ @ 0x1801006A0 (-Release@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCA@EAAKXZ @ 0x1801006B0 (-Release@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCI@EAAKXZ @ 0x1801006C0 (-Release@CLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WDA@EAAKXZ @ 0x1801006D0 (-Release@CLauncherOptions@@WDA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WFI@EAAKXZ @ 0x1801006E0 (-Release@CLauncherOptions@@WFI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WGA@EAAKXZ @ 0x1801006F0 (-Release@CLauncherOptions@@WGA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherOptions::Release(CLauncherOptions *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase>::Release(this);
}
