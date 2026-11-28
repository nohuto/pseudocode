/*
 * XREFs of SHGetCompressedFileSizeW @ 0x180208F6C
 * Callers:
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x180288940 (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180342FB8 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x180352518 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1803532C4 (HIDA_FillFindData.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18035B43C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180421FB0 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     PathGetClusterSize @ 0x18024F224 (PathGetClusterSize.c)
 */

__int64 __fastcall SHGetCompressedFileSizeW(unsigned __int16 *lpFileName, _DWORD *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 ClusterSize; // r14
  __int64 result; // rax
  DWORD FileSizeHigh[2]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE FileInformation[28]; // [rsp+28h] [rbp-38h] BYREF
  DWORD v9; // [rsp+44h] [rbp-1Ch]
  DWORD v10; // [rsp+48h] [rbp-18h]

  v2 = 0LL;
  if ( !lpFileName || !*lpFileName )
  {
    *a2 = 0;
    return 0LL;
  }
  ClusterSize = (unsigned int)PathGetClusterSize(lpFileName);
  FileSizeHigh[1] = 0;
  FileSizeHigh[0] = GetCompressedFileSizeW(lpFileName, &FileSizeHigh[1]);
  if ( FileSizeHigh[0] != -1 || !GetLastError() )
    goto LABEL_7;
  if ( GetFileAttributesExW(lpFileName, GetFileExInfoStandard, FileInformation) )
  {
    FileSizeHigh[0] = v10;
    FileSizeHigh[1] = v9;
LABEL_7:
    v2 = *(_QWORD *)FileSizeHigh;
  }
  if ( v2 < ClusterSize )
    v2 = ClusterSize;
  FileSizeHigh[1] = HIDWORD(v2);
  result = (unsigned int)v2;
  *a2 = HIDWORD(v2);
  return result;
}
