/*
 * XREFs of ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180077A70
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDesktopBrowser@@W7EAAKXZ @ 0x1800F7740 (-Release@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBA@EAAKXZ @ 0x1800F7750 (-Release@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBI@EAAKXZ @ 0x1800F7760 (-Release@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCA@EAAKXZ @ 0x1800F7770 (-Release@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCI@EAAKXZ @ 0x1800F7780 (-Release@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDA@EAAKXZ @ 0x1800F7790 (-Release@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDI@EAAKXZ @ 0x1800F77A0 (-Release@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEA@EAAKXZ @ 0x1800F77B0 (-Release@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEI@EAAKXZ @ 0x1800F77C0 (-Release@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFA@EAAKXZ @ 0x1800F77D0 (-Release@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180417E00 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHCloseDesktopHandle @ 0x180417E70 (SHCloseDesktopHandle.c)
 *     SHDesktopMessageLoop @ 0x180417F90 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804146F0 (--1CDesktopBrowser@@IEAA@XZ.c)
 */

__int64 __fastcall CDesktopBrowser::Release(CDesktopBrowser *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 33);
  if ( !v2 && this )
  {
    CDesktopBrowser::~CDesktopBrowser(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
