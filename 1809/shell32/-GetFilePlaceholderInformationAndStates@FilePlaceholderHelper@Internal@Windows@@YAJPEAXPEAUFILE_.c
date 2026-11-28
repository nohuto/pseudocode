/*
 * XREFs of ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804330B4
 * Callers:
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803C9BB0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x18043410C (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x180433358 (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStates(
        HANDLE hFile,
        LARGE_INTEGER *a2,
        struct FILE_PLACEHOLDER_INFORMATION *a3,
        enum PLACEHOLDER_STATES *a4)
{
  signed int Error; // edi
  LONG v8; // rax^4
  unsigned int v9; // r8d
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-58h] BYREF
  _QWORD FileInformation[2]; // [rsp+28h] [rbp-50h] BYREF
  DWORD v13; // [rsp+38h] [rbp-40h]
  LONG v14; // [rsp+3Ch] [rbp-3Ch]

  Error = 0;
  if ( a2 )
  {
    a2->LowPart = 0;
    a2->HighPart = 0;
    a2[1].LowPart = 0;
    a2[1].HighPart = 0;
    a2[2].QuadPart = -1LL;
    a2[3].LowPart = 0;
  }
  else if ( !a3 )
  {
    return (unsigned int)Error;
  }
  if ( a3 )
    *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    memset_0(FileInformation, 0, 0x28uLL);
    if ( !GetFileInformationByHandleEx(hFile, FileBasicInfo, FileInformation, 0x28u) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    if ( GetFileSizeEx(hFile, &FileSize) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    v8 = v14;
    a2[1].LowPart = v13;
    a2[1].HighPart = v8;
    *a2 = (LARGE_INTEGER)FileInformation[0];
    a2[2] = FileSize;
  }
  if ( a3 )
  {
    FileSize.QuadPart = 0LL;
    if ( GetFileInformationByHandleEx(hFile, FileAttributeTagInfo, &FileSize, 8u) )
    {
      Error = 0;
LABEL_18:
      *(_DWORD *)a3 = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                        (Windows::Internal::FilePlaceholderHelper *)FileSize.LowPart,
                        FileSize.HighPart,
                        v9);
      return (unsigned int)Error;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_18;
  }
  return (unsigned int)Error;
}
