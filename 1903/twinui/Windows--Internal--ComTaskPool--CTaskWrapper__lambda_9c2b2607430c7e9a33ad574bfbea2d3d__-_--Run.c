/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run @ 0x180269D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d____::Run(
        __int64 a1)
{
  int v1; // edx
  HWND__ *v2; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(HWND__ **)(a1 + 16);
  if ( v1 <= 200 )
    return CIconicRepresentationLoader::_RequestFromThumbnailCache(v2, v1);
  else
    return CImmersiveSplash_RequestSplashScreenIconicThumbnail(v2, v1);
}
