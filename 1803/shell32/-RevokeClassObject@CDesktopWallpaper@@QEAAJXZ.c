/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18043ED5C
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1804148D0 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x180416B28 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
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
