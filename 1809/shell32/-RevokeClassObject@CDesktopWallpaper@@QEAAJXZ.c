/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x1800807FC
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18008063C (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x180083500 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RevokeClassObject(CDesktopWallpaper *this)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *((_DWORD *)this + 269);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *((_DWORD *)this + 269) = 0;
  }
  return result;
}
