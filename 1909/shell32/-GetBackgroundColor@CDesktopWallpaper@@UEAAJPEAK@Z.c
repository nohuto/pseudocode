/*
 * XREFs of ?GetBackgroundColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804B37D0
 * Callers:
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B6064 (-_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::GetBackgroundColor(CDesktopWallpaper *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = 2147500035LL;
  if ( a2 )
  {
    v3 = *((_QWORD *)this + 127);
    if ( v3 && (*(_BYTE *)v3 & 2) != 0 )
      *a2 = *(_DWORD *)(v3 + 32);
    else
      *a2 = GetSysColor(1);
    return 0LL;
  }
  return result;
}
