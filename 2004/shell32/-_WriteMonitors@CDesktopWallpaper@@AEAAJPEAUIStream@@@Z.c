/*
 * XREFs of ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804DC5A4
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804DAAD0 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x1804DE940 (-GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1804DEA00 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

HRESULT __fastcall CDesktopWallpaper::_WriteMonitors(CDesktopWallpaper *this, struct IStream *a2)
{
  unsigned int **v2; // rax
  CWallpaperRenderer *v3; // r14
  unsigned int v4; // ebx
  unsigned int *v6; // rax
  HRESULT result; // eax
  unsigned int v8; // r9d
  unsigned int i; // edi
  unsigned int j; // edi
  struct tagRECT v11; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-D0h] BYREF
  __int16 right; // [rsp+34h] [rbp-CCh]
  __int16 bottom; // [rsp+36h] [rbp-CAh]
  unsigned __int16 v15[128]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = (unsigned int **)*((_QWORD *)this + 8);
  v3 = (CDesktopWallpaper *)((char *)this + 48);
  v4 = 0;
  if ( v2 )
  {
    v6 = *v2;
    if ( v6 )
      v4 = *v6;
  }
  pv = v4;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < v4; ++i )
  {
    if ( (int)CWallpaperRenderer::GetMonitorRECT(v3, i, &v11) < 0 )
      v11 = 0LL;
    LOWORD(pv) = v11.left;
    HIWORD(pv) = v11.top;
    right = v11.right;
    bottom = v11.bottom;
    result = IStream_Write(a2, &pv, 8u);
  }
  for ( j = 0; result >= 0 && j < v4; ++j )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt(v3, j, v15, v8);
    if ( result >= 0 )
      result = IStream_Write(a2, v15, 0x100u);
  }
  return result;
}
