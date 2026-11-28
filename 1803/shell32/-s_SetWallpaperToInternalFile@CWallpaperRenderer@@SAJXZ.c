/*
 * XREFs of ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180447E58
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18043FFC0 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180441EFC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804444B0 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180447A48 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180447E2C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 */

__int64 CWallpaperRenderer::s_SetWallpaperToInternalFile(void)
{
  unsigned __int16 *TranscodedImagePath; // rax
  int v1; // ebx
  const WCHAR *v2; // rax
  HANDLE FileW; // rdi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-18h] BYREF

  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  v1 = CWallpaperRenderer::s_SetWallpaperHelper(TranscodedImagePath, 1u);
  if ( v1 >= 0 )
  {
    v2 = CTranscodedImage::s_GetTranscodedImagePath();
    FileW = CreateFileW(v2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(FileW);
    }
  }
  return (unsigned int)v1;
}
