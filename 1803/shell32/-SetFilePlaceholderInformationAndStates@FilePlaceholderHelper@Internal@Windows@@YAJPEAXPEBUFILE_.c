/*
 * XREFs of ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1803C7998
 * Callers:
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x180361CB0 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x180363000 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803631F0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803640B4 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1803C7FB0 (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger @ 0x1803C6E40 (_anonymous_namespace_--FilePlaceholderInformationFileTimeToLargeInteger.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x1803C734C (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x1803C7DF8 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 *     _anonymous_namespace_::_DehydrateFileContents @ 0x1803C82F0 (_anonymous_namespace_--_DehydrateFileContents.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
        void *a1,
        LARGE_INTEGER *a2,
        int *a3,
        int a4)
{
  signed int Error; // ebx
  unsigned int PlaceholderStatesFromFileAttributesAndReparsePointTag; // r14d
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // ecx
  unsigned int v13; // eax
  LARGE_INTEGER v14; // rdx
  int v15; // eax
  int v16; // eax
  bool InBuffer[4]; // [rsp+44h] [rbp-25h] BYREF
  __int64 FileInformation; // [rsp+48h] [rbp-21h] BYREF
  __int64 v20; // [rsp+50h] [rbp-19h] BYREF
  __int64 v21; // [rsp+58h] [rbp-11h]
  __int64 v22; // [rsp+60h] [rbp-9h]
  __int64 v23; // [rsp+68h] [rbp-1h]
  unsigned int v24; // [rsp+70h] [rbp+7h]
  DWORD BytesReturned; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v26[3]; // [rsp+80h] [rbp+17h] BYREF

  Error = 0;
  if ( !a2 && !a3 )
    return (unsigned int)Error;
  FileInformation = 0LL;
  if ( !GetFileInformationByHandleEx(a1, FileAttributeTagInfo, &FileInformation, 8u) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  PlaceholderStatesFromFileAttributesAndReparsePointTag = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                            (Windows::Internal::FilePlaceholderHelper *)(unsigned int)FileInformation,
                                                            HIDWORD(FileInformation));
  if ( a2 )
    v10 = anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger(a2);
  else
    v10 = 0LL;
  v21 = 0LL;
  v20 = v10;
  if ( a2 )
    v11 = anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger(&a2[1]);
  else
    v11 = 0LL;
  v23 = 0LL;
  v22 = v11;
  v24 = a3 != 0LL ? FileInformation : 0;
  if ( a3 )
  {
    v12 = *a3 & 4;
    if ( (*a3 & 2) != 0 || !v12 )
    {
      Error = 0;
      v13 = v24 & 0xFFFFEFF9;
      if ( (*a3 & 1) == 0 )
        v13 |= 0x1000u;
      if ( !v12 )
        v13 |= 6u;
      if ( !v13 )
        v13 = 128;
      v24 = v13;
    }
    else
    {
      Error = -2147418113;
    }
  }
  InBuffer[0] = 0;
  if ( Error < 0 )
    return (unsigned int)Error;
  if ( a3 && ((*a3 & 2) != 0) != ((PlaceholderStatesFromFileAttributesAndReparsePointTag >> 1) & 1) )
  {
    InBuffer[0] = (*a3 & 2) == 0;
    if ( DeviceIoControl(a1, 0x900C4u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL) )
    {
      Error = 0;
      goto LABEL_29;
    }
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_29:
  if ( !a2 || (v14 = a2[2], v14.QuadPart == -1) )
  {
LABEL_36:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_37;
  }
  if ( !SetFilePointerEx(a1, v14, 0LL, 0) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !SetEndOfFile(a1) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_36;
  }
  Error = 0;
LABEL_37:
  if ( a3 )
    v15 = *a3;
  else
    LOBYTE(v15) = PlaceholderStatesFromFileAttributesAndReparsePointTag;
  if ( InBuffer[0]
    || (v16 = v15 & 2, a4 == 1) && !v16
    || (PlaceholderStatesFromFileAttributesAndReparsePointTag & 2) != 0 && !v16 )
  {
    if ( !a2 )
    {
      memset(v26, 0, sizeof(v26));
      if ( !GetFileInformationByHandleEx(a1, FileStandardInfo, v26, 0x18u) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
    }
    Error = anonymous_namespace_::_DehydrateFileContents(a1);
  }
  if ( Error >= 0 )
  {
    if ( a3 && ((*a3 & 4) != 0) != ((PlaceholderStatesFromFileAttributesAndReparsePointTag >> 2) & 1) )
      Error = SetPlaceholderReparsePointByHandle(a1, (*a3 & 4) == 0, 0);
    if ( Error >= 0 && (v23 != -1 || v20 != -1 || v21 != -1 || v22 != -1 || v24) )
    {
      if ( SetFileInformationByHandle(a1, FileBasicInfo, &v20, 0x28u) )
        return 0;
      else
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)Error;
}
