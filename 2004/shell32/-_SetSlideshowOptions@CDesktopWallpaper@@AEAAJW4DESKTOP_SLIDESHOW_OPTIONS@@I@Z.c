/*
 * XREFs of ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804DBF30
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804DB474 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800802A8 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800B9BBC (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800C66DC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1805689A4 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18056A30C (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x18056A524 (-SetInterval@CSlideshowSettings@@QEAAJK@Z.c)
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x18056A630 (-SetShuffle@CSlideshowSettings@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::_SetSlideshowOptions(__int64 a1, char a2, unsigned int a3)
{
  int v6; // ebx
  CSlideshow *v7; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-30h] BYREF
  CFileSource *v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]
  int v13; // [rsp+40h] [rbp-10h]

  v9[0] = 1800000;
  v9[1] = 0;
  v9[2] = 1000;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v6 = CSlideshowSettings::Load((CSlideshowSettings *)v9, 0);
  if ( v6 >= 0 )
  {
    v6 = CSlideshowSettings::SetShuffle((CSlideshowSettings *)v9, a2 & 1);
    if ( v6 >= 0 )
    {
      v6 = CSlideshowSettings::SetInterval((CSlideshowSettings *)v9, a3);
      if ( v6 >= 0 )
        v6 = CSlideshowSettings::Save((CSlideshowSettings *)v9);
    }
  }
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)a1) && (**(_DWORD **)(a1 + 1048) & 0x8000) == 0 )
  {
    v7 = *(CSlideshow **)(a1 + 1040);
    *((_BYTE *)v7 + 56) &= 0xCFu;
    CSlideshow::_Refresh(v7, 0LL);
  }
  if ( v10 )
    CFileSource::Release(v10);
  return (unsigned int)v6;
}
