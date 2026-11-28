/*
 * XREFs of ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804B4550
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B5C10 (-_WriteHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B5C8C (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B5F28 (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B6064 (-_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B610C (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 */

int __fastcall CDesktopWallpaper::Save(CDesktopWallpaper *this, struct IStream *a2)
{
  int result; // eax
  CDesktopWallpaper *v5; // rdi

  result = -2147467261;
  if ( a2 )
  {
    result = CDesktopWallpaper::_WriteHeader(this, a2);
    if ( result >= 0 )
    {
      v5 = (CDesktopWallpaper *)((char *)this - 24);
      result = CDesktopWallpaper::_WriteOptions(v5, a2);
      if ( result >= 0 )
      {
        result = CDesktopWallpaper::_WriteMonitors(v5, a2);
        if ( result >= 0 )
        {
          result = CDesktopWallpaper::_WriteImages(v5, a2);
          if ( result >= 0 )
            return CDesktopWallpaper::_WriteSlideshow(v5, a2);
        }
      }
    }
  }
  return result;
}
