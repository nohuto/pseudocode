/*
 * XREFs of ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804BC9C8
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x1804B5DAC (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7894 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804B94F0 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800B7778 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800B78B4 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SetWallpaperToInternalFile(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 *TranscodedImagePath; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  unsigned int v7; // r8d
  unsigned __int16 *v8; // rax
  HANDLE FileW; // rdi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-18h] BYREF

  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(a1, a2, a3);
  v6 = CWallpaperRenderer::s_SetWallpaperHelper(TranscodedImagePath, 1u);
  if ( v6 >= 0 )
  {
    v8 = CTranscodedImage::s_GetTranscodedImagePath(v5, v4, v7);
    FileW = CreateFileW(v8, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(FileW);
    }
  }
  return (unsigned int)v6;
}
