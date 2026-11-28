/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800B0260
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800786D8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18007A264 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnViewWindowCreated(CDesktopBrowser *this, HWND a2)
{
  HWND Listview; // rax
  __int64 v5; // rdx

  if ( *((_DWORD *)this + 59) > 1u )
  {
    Listview = (HWND)CDesktopBrowser::_GetListview(this, a2);
    CDesktopBrowser::UpdateViewSize((HWND *)this - 7, v5, Listview);
  }
  return 0LL;
}
