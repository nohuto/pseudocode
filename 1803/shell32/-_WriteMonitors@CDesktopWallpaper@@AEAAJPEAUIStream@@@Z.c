/*
 * XREFs of ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18044067C
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18043ED90 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x180442D0C (-GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x180442DB4 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

HRESULT __fastcall CDesktopWallpaper::_WriteMonitors(CDesktopWallpaper *this, struct IStream *a2)
{
  CWallpaperRenderer *v2; // rsi
  unsigned int v3; // ebx
  unsigned int **v4; // rax
  unsigned int *v6; // rax
  HRESULT result; // eax
  unsigned int v8; // r9d
  unsigned int i; // edi
  __int16 left; // ax
  __int16 right; // cx
  unsigned int j; // edi
  struct tagRECT v13; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+34h] [rbp-CCh]
  __int16 bottom; // [rsp+36h] [rbp-CAh]
  unsigned __int16 v17[128]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 48);
  v3 = 0;
  v4 = (unsigned int **)*((_QWORD *)this + 8);
  if ( v4 )
  {
    v6 = *v4;
    if ( v6 )
      v3 = *v6;
  }
  pv = v3;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < v3; ++i )
  {
    if ( (int)CWallpaperRenderer::GetMonitorRECT(v2, i, &v13) >= 0 )
    {
      right = v13.right;
      left = v13.left;
    }
    else
    {
      left = 0;
      *(_QWORD *)&v13.left = 0LL;
      right = 0;
      *(_QWORD *)&v13.right = 0LL;
    }
    LOWORD(pv) = left;
    HIWORD(pv) = v13.top;
    v15 = right;
    bottom = v13.bottom;
    result = IStream_Write(a2, &pv, 8u);
  }
  for ( j = 0; result >= 0 && j < v3; ++j )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt(v2, j, v17, v8);
    if ( result >= 0 )
      result = IStream_Write(a2, v17, 0x100u);
  }
  return result;
}
