/*
 * XREFs of ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x180282030
 * Callers:
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180424558 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x1804707AC (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 * Callees:
 *     SHGetCompressedFileSizeW @ 0x180205DAC (SHGetCompressedFileSizeW.c)
 */

__int64 __fastcall GetFileSizeOnDisk(const struct _WIN32_FIND_DATAW *a1, unsigned __int16 *a2)
{
  signed int LastError; // eax
  bool v4; // sf
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  HIDWORD(v6) = 0;
  if ( (a1->dwFileAttributes & 0x800) == 0 )
    goto LABEL_6;
  LODWORD(v6) = SHGetCompressedFileSizeW(a2, (_DWORD *)&v6 + 1);
  if ( (_DWORD)v6 == -1 )
  {
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError > 0 )
      v4 = 1;
    if ( v4 )
    {
LABEL_6:
      LODWORD(v6) = a1->nFileSizeLow;
      HIDWORD(v6) = a1->nFileSizeHigh;
    }
  }
  return v6;
}
