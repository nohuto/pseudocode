/*
 * XREFs of ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x180433A60
 * Callers:
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803C84F0 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803C99A0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803C9BB0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803CAB1C (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x18043410C (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger @ 0x180432DD4 (_anonymous_namespace_--FilePlaceholderInformationFileTimeToLargeInteger.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x180433358 (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180433F00 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 *     _anonymous_namespace_::_DehydrateFileContents @ 0x18043447C (_anonymous_namespace_--_DehydrateFileContents.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
        void *a1,
        LARGE_INTEGER *a2,
        _BYTE *a3,
        int a4)
{
  signed int Error; // ebx
  unsigned int PlaceholderStatesFromFileAttributesAndReparsePointTag; // r14d
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // eax
  LARGE_INTEGER v13; // rdx
  int v14; // eax
  int v15; // eax
  bool InBuffer[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 FileInformation; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h] BYREF
  __int64 v20; // [rsp+58h] [rbp-11h]
  __int64 v21; // [rsp+60h] [rbp-9h]
  __int64 v22; // [rsp+68h] [rbp-1h]
  unsigned int v23; // [rsp+70h] [rbp+7h]
  DWORD BytesReturned; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v25[3]; // [rsp+80h] [rbp+17h] BYREF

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
  v20 = 0LL;
  v19 = v10;
  if ( a2 )
    v11 = anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger(&a2[1]);
  else
    v11 = 0LL;
  v22 = 0LL;
  v21 = v11;
  v23 = a3 != 0LL ? FileInformation : 0;
  if ( a3 )
  {
    if ( (*a3 & 2) != 0 || (*a3 & 4) == 0 )
    {
      Error = 0;
      v12 = v23 & 0xFFFFEFF9;
      if ( (*a3 & 1) == 0 )
        v12 |= 0x1000u;
      if ( (*a3 & 4) == 0 )
        v12 |= 6u;
      if ( !v12 )
        v12 = 128;
      v23 = v12;
    }
    else
    {
      Error = -2147418113;
    }
  }
  InBuffer[0] = 0;
  if ( Error < 0 )
    return (unsigned int)Error;
  if ( a3 && ((*(_DWORD *)a3 & 2) != 0) != ((PlaceholderStatesFromFileAttributesAndReparsePointTag >> 1) & 1) )
  {
    InBuffer[0] = (*(_DWORD *)a3 & 2) == 0;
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
  if ( !a2 || (v13 = a2[2], v13.QuadPart == -1) )
  {
LABEL_36:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_37;
  }
  if ( !SetFilePointerEx(a1, v13, 0LL, 0) )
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
    v14 = *(_DWORD *)a3;
  else
    LOBYTE(v14) = PlaceholderStatesFromFileAttributesAndReparsePointTag;
  if ( InBuffer[0]
    || (v15 = v14 & 2, a4 == 1) && !v15
    || (PlaceholderStatesFromFileAttributesAndReparsePointTag & 2) != 0 && !v15 )
  {
    if ( !a2 )
    {
      memset(v25, 0, sizeof(v25));
      if ( !GetFileInformationByHandleEx(a1, FileStandardInfo, v25, 0x18u) )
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
    if ( a3 && ((*(_DWORD *)a3 & 4) != 0) != ((PlaceholderStatesFromFileAttributesAndReparsePointTag >> 2) & 1) )
      Error = SetPlaceholderReparsePointByHandle(a1, (*(_DWORD *)a3 & 4) == 0, 0);
    if ( Error >= 0 && (v22 != -1 || v19 != -1 || v20 != -1 || v21 != -1 || v23) )
    {
      if ( SetFileInformationByHandle(a1, FileBasicInfo, &v19, 0x28u) )
        return 0;
      else
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)Error;
}
