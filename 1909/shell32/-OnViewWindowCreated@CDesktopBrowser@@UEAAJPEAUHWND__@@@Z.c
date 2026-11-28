/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x180054DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180064334 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180065EB4 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnViewWindowCreated(CDesktopBrowser *this, HWND a2)
{
  HWND Listview; // rax
  bool v5; // dl

  if ( *((_DWORD *)this + 59) > 1u )
  {
    Listview = CDesktopBrowser::_GetListview(this, a2);
    CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)((char *)this - 56), v5, Listview);
  }
  return 0LL;
}
