/*
 * XREFs of ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C8F10
 * Callers:
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x1803C7350 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803C7DC0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803C7FC0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C8C60 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C8FF0 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x18043122C (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 */

__int64 __fastcall CFilePlaceholder::_GetFileDataFromHandle(CFilePlaceholder *this, void *a2)
{
  signed int Error; // ebx
  __int16 dwFileAttributes; // r8
  FILETIME ftLastWriteTime; // rdx
  FILETIME ftCreationTime; // rcx
  DWORD nFileSizeLow; // eax
  FILETIME ftLastAccessTime; // rcx
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+20h] [rbp-48h] BYREF

  if ( GetFileInformationByHandle(a2, &FileInformation) )
  {
    Error = 0;
LABEL_4:
    dwFileAttributes = FileInformation.dwFileAttributes;
    ftLastWriteTime = FileInformation.ftLastWriteTime;
    ftCreationTime = FileInformation.ftCreationTime;
    nFileSizeLow = FileInformation.nFileSizeLow;
    *((_DWORD *)this + 49) = FileInformation.dwFileAttributes;
    *((FILETIME *)this + 25) = ftCreationTime;
    ftLastAccessTime = FileInformation.ftLastAccessTime;
    *((_DWORD *)this + 57) = nFileSizeLow;
    *((FILETIME *)this + 27) = ftLastWriteTime;
    ftLastWriteTime.dwLowDateTime = FileInformation.nFileSizeHigh;
    *((FILETIME *)this + 26) = ftLastAccessTime;
    *((_DWORD *)this + 56) = ftLastWriteTime.dwLowDateTime;
    *((_DWORD *)this + 58) = (dwFileAttributes & 0x400) != 0 ? 0x80000015 : 0;
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (CFilePlaceholder *)((char *)this + 196),
      (const struct _WIN32_FIND_DATAW *)((char *)this + 152),
      (CFilePlaceholder *)((char *)this + 148),
      (enum PLACEHOLDER_STATES *)this + 49);
    return (unsigned int)Error;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_4;
  return (unsigned int)Error;
}
