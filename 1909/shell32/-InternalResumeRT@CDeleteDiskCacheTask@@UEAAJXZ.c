/*
 * XREFs of ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ @ 0x1804B8630
 * Callers:
 *     <none>
 * Callees:
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x1804BC038 (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 */

__int64 __fastcall CDeleteDiskCacheTask::InternalResumeRT(const unsigned __int16 ***this)
{
  CWallpaperRenderer::s_DeleteDiskCacheFromShellTask(*this[9]);
  PostMessageW((HWND)this[9][1], 0x464u, 0LL, 0LL);
  return 0LL;
}
