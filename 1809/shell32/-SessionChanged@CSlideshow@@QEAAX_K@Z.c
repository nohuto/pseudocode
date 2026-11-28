/*
 * XREFs of ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18001D9FC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800BFEE8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ @ 0x18053BBD0 (-s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ.c)
 */

void __fastcall CSlideshow::SessionChanged(CSlideshow *this, unsigned __int64 a2)
{
  char v2; // di
  char v4; // r8
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  char v10; // r8
  int v11; // eax
  char v12; // r8

  v2 = *((_BYTE *)this + 56);
  v4 = v2;
  if ( a2 > 8 )
    goto LABEL_10;
  v5 = a2 - 1;
  if ( !v5 )
  {
    v4 = v2 & 0xFE;
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = *((_BYTE *)this + 56);
LABEL_15:
    v4 = v10 | 1;
LABEL_9:
    *((_BYTE *)this + 56) = v4;
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 3;
      if ( v9 )
      {
        if ( v9 != 1 )
          goto LABEL_10;
        v4 = v2 & 0xFD;
      }
      else
      {
        v4 = v2 | 2;
      }
      goto LABEL_9;
    }
    v10 = v2 & 0xF7;
    goto LABEL_15;
  }
  *((_BYTE *)this + 56) = v2 & 0xFE;
  v11 = CSlideshow::s_RemoteWallpaperAllowed();
  v12 = *((_BYTE *)this + 56);
  if ( v11 )
    v4 = v12 & 0xF7;
  else
    v4 = v12 | 8;
  *((_BYTE *)this + 56) = v4;
LABEL_10:
  if ( v2 != v4 )
    CSlideshow::_Refresh(this, 0LL);
}
