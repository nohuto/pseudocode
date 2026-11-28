/*
 * XREFs of CreateFileMappingNumaW @ 0x180039D90
 * Callers:
 *     BasepLoadLibraryAsDataFileInternal @ 0x180035660 (BasepLoadLibraryAsDataFileInternal.c)
 *     CreateFileMappingW @ 0x180039D60 (CreateFileMappingW.c)
 *     CreateFileMappingFromApp @ 0x180072760 (CreateFileMappingFromApp.c)
 *     GetFileVersionInfoByHandle @ 0x1800A1450 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180039F80 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateFileMappingNumaW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName,
        DWORD nndPreferred)
{
  ULONG AllocationAttributes; // edi
  ACCESS_MASK v11; // esi
  ULONG SectionPageProtection; // ebx
  int v13; // eax
  LARGE_INTEGER *p_MaximumSize; // r9
  HANDLE FileHandle; // rcx
  ULONG v16; // ecx
  LARGE_INTEGER MaximumSize; // [rsp+40h] [rbp-88h] BYREF
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-80h] BYREF
  HANDLE SectionHandle; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v22[56]; // [rsp+68h] [rbp-60h] BYREF

  if ( nndPreferred - 64 <= 0xFFFFFFBE )
    goto LABEL_26;
  AllocationAttributes = flProtect & 0xDD800000;
  v11 = 983045;
  SectionPageProtection = flProtect & 0xDD800000 ^ flProtect;
  if ( (flProtect & 0xDD800000) == 0 )
    AllocationAttributes = 0x8000000;
  switch ( SectionPageProtection )
  {
    case 4u:
      v11 = 983047;
      break;
    case 0x40u:
      v11 = 983055;
      break;
    case 0x20u:
    case 0x80u:
      v11 = 983053;
      break;
    case 2u:
    case 8u:
      break;
    default:
      goto LABEL_26;
  }
  if ( lpName )
    RtlInitUnicodeString(&DestinationString, lpName);
  v13 = BaseFormatObjectAttributes(
          v22,
          lpFileMappingAttributes,
          (unsigned __int64)&DestinationString & -(__int64)(lpName != 0LL),
          &ObjectAttributes);
  if ( v13 < 0 )
    goto LABEL_32;
  if ( dwMaximumSizeLow || dwMaximumSizeHigh )
  {
    p_MaximumSize = &MaximumSize;
    MaximumSize.QuadPart = __PAIR64__(dwMaximumSizeHigh, dwMaximumSizeLow);
  }
  else
  {
    p_MaximumSize = 0LL;
  }
  if ( hFile == (HANDLE)-1LL && !p_MaximumSize )
  {
LABEL_26:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  FileHandle = 0LL;
  if ( hFile != (HANDLE)-1LL )
    FileHandle = hFile;
  if ( nndPreferred != -1 )
    AllocationAttributes |= nndPreferred + 1;
  v13 = NtCreateSection(
          &SectionHandle,
          v11,
          ObjectAttributes,
          p_MaximumSize,
          SectionPageProtection,
          AllocationAttributes,
          FileHandle);
  if ( v13 < 0 )
  {
    if ( v13 == -1073740702 || (unsigned int)(v13 + 1073740674) <= 1 )
      v13 = LdrAppxHandleIntegrityFailure((unsigned int)v13);
LABEL_32:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  if ( v13 == 0x40000000 )
    v16 = 183;
  else
    v16 = 0;
  RtlSetLastWin32Error(v16);
  return SectionHandle;
}
