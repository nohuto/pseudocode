/*
 * XREFs of ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18008B648
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18008B594 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RegisterClassObject(DWORD *this)
{
  return CoRegisterClassObject(
           &CLSID_DesktopWallpaper,
           (LPUNKNOWN)((unsigned __int64)(this + 4) & -(__int64)(this != 0LL)),
           4u,
           1u,
           this + 269);
}
