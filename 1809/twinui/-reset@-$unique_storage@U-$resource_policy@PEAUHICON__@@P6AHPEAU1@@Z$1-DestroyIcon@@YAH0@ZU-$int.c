/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x180400A60
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1803FA3F8 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x1803FA9E8 (TileIconLoader--GetFallbackIcon_0.c)
 *     TileIconLoader::GetIconFromImageList @ 0x1803FB2BC (TileIconLoader--GetIconFromImageList.c)
 *     TileIconLoader::TryExtractIconForPath @ 0x1803FC690 (TileIconLoader--TryExtractIconForPath.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
        HICON *a1,
        HICON a2)
{
  HICON v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DestroyIcon(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
