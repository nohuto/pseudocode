/*
 * XREFs of ?GetClassID@CDesktopWallpaper@@UEAAJPEAU_GUID@@@Z @ 0x1804B1B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::GetClassID(CDesktopWallpaper *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 2147500035LL;
  if ( a2 )
  {
    result = 0LL;
    *a2 = CLSID_DesktopWallpaper;
  }
  return result;
}
