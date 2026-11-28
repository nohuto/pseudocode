/*
 * XREFs of ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180084D04
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180083694 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180083DD4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z @ 0x180498250 (-GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x180498C38 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 * Callees:
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x180084D78 (-GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall ReadWallpaperStyleFromReg(unsigned int *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  int IntFromReg; // eax

  if ( (unsigned int)GetIntFromReg((HKEY)a1, a2, L"TileWallpaper", 1) )
  {
    *a1 = 1;
  }
  else
  {
    IntFromReg = GetIntFromReg(v4, v3, L"WallpaperStyle", 10);
    if ( IntFromReg )
    {
      if ( (IntFromReg & 2) != 0 )
      {
        if ( (IntFromReg & 0x10) != 0 )
        {
          *a1 = 5;
        }
        else if ( (IntFromReg & 8) != 0 )
        {
          *a1 = 4;
        }
        else
        {
          *a1 = (IntFromReg & 4 | 8u) >> 2;
        }
      }
      else
      {
        *a1 = 3;
      }
    }
    else
    {
      *a1 = 0;
    }
  }
}
