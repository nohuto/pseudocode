/*
 * XREFs of ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z @ 0x180452C98
 * Callers:
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x18045329C (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x180452CF0 (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TileUtils::ConvertFileIUriToFilePath(IUri *pUri, wchar_t **ppszFilePath)
{
  int v3; // ebx
  wchar_t *bstrUriProcessed; // [rsp+30h] [rbp+8h] BYREF

  v3 = pUri->GetAbsoluteUri(pUri, &bstrUriProcessed);
  if ( v3 >= 0 )
  {
    v3 = TileUtils::ConvertFileUriToFilePath(bstrUriProcessed, ppszFilePath);
    SysFreeString(bstrUriProcessed);
  }
  return (unsigned int)v3;
}
