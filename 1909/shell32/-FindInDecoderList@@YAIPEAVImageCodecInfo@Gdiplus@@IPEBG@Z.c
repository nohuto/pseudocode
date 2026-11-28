/*
 * XREFs of ?FindInDecoderList@@YAIPEAVImageCodecInfo@Gdiplus@@IPEBG@Z @ 0x180436F48
 * Callers:
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z @ 0x18029FA8C (-_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindInDecoderList(struct Gdiplus::ImageCodecInfo *a1, unsigned int a2, const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  const WCHAR *ExtensionW; // rbp
  LPCWSTR *i; // rdi

  v5 = 0;
  ExtensionW = PathFindExtensionW(a3);
  if ( !a2 )
    return 0xFFFFFFFFLL;
  for ( i = (LPCWSTR *)((char *)a1 + 56); !PathMatchSpecW(ExtensionW, *i); i += 13 )
  {
    if ( ++v5 >= a2 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
