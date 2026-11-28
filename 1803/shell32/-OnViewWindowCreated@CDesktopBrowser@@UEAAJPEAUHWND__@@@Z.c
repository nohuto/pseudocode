/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x180414D50
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180077650 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180077898 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnViewWindowCreated(CDesktopBrowser *this, HWND a2)
{
  HWND Listview; // rax
  __int64 v4; // rdx

  if ( *((_DWORD *)this + 61) > 1u )
  {
    Listview = (HWND)CDesktopBrowser::_GetListview(this, a2);
    CDesktopBrowser::UpdateViewSize((HWND *)this - 7, v4, Listview);
  }
  return 0LL;
}
