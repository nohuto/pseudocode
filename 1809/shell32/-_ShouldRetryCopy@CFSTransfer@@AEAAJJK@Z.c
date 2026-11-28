/*
 * XREFs of ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x180428FB8
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x180427CD8 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x18042044C (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180432CD4 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 */

__int64 __fastcall CFSTransfer::_ShouldRetryCopy(LPCWSTR *this, signed int a2, char a3)
{
  unsigned int v4; // esi
  signed int Error; // edi
  char FileInformation[4]; // [rsp+48h] [rbp-30h] BYREF
  int v9; // [rsp+4Ch] [rbp-2Ch]

  v4 = a2;
  Error = a2;
  if ( a2 == -2147022976
    && (int)Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(this[34], 128LL, 7LL) >= 0 )
  {
    if ( GetFileInformationByHandleEx(0LL, FileAttributeTagInfo, FileInformation, 8u) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_11;
    }
    if ( v9 == -2147483627 )
    {
      Error = -2147024713;
      if ( (a3 & 2) != 0 )
      {
        if ( DeleteFileWithRetry(this[34]) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
    }
  }
LABEL_11:
  if ( Error >= 0 )
    return (unsigned int)Error;
  return v4;
}
