/*
 * XREFs of TileIconLoader::TryExtractIconForPath @ 0x1803FC690
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1803FA3F8 (TileIconLoader--GetBitmapFromExtractIcon.c)
 * Callees:
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1803FBA58 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x180400A60 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 */

HICON *__fastcall TileIconLoader::TryExtractIconForPath(
        HICON *a1,
        struct IExtractIconW *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        UINT uFlags,
        _DWORD *a6)
{
  UINT v10; // esi
  int IconW; // eax
  int *v12; // rdi
  int v13; // r15d
  HICON *v15; // [rsp+20h] [rbp-38h]
  HICON *v16; // [rsp+20h] [rbp-38h]

  v10 = uFlags & 0x28;
  *a1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
    a1,
    0LL);
  if ( v10 == 8 )
    IconW = IExtractIcon_Extract(a2, a3, a4, a1, v15, *a6);
  else
    IconW = SHDefExtractIconW((LPCWSTR)a3, a4, uFlags, a1, 0LL, *(unsigned __int16 *)a6);
  v12 = (int *)&unk_180521D98;
  do
  {
    v13 = *v12;
    if ( IconW != 1 )
      break;
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
      a1,
      0LL);
    IconW = v10 == 8
          ? IExtractIcon_Extract(a2, a3, a4, a1, v16, v13)
          : SHDefExtractIconW((LPCWSTR)a3, a4, uFlags, a1, 0LL, (unsigned __int16)v13);
    ++v12;
  }
  while ( v12 != (int *)&unk_180521DB4 );
  return a1;
}
