/*
 * XREFs of BasepOpenBaseObjectDirectory @ 0x180058518
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x180057088 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18003ADAC (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

NTSTATUS __fastcall BasepOpenBaseObjectDirectory(int a1, int a2, __int64 a3, int a4, __int64 a5, PHANDLE FileHandle)
{
  __int64 v10; // rax
  const wchar_t *v11; // r8
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[256]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(SourceString, 0, sizeof(SourceString));
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  *FileHandle = 0LL;
  if ( !a4 || !InteractiveUserNameSpaceSeparation )
  {
    if ( a1 == 2 )
    {
      if ( a2 == RtlGetCurrentServiceSessionId() )
        result = RtlStringCchPrintfW(SourceString, 256LL, (__int64)L"\\BaseNamedObjects");
      else
        result = RtlStringCchPrintfW(SourceString, 256LL, (__int64)L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", a2);
      goto LABEL_9;
    }
    v10 = *(_QWORD *)(a3 + 8);
    v11 = L"%ws\\%ld\\AppContainerNamedObjects\\%ws";
    goto LABEL_8;
  }
  if ( a1 == 2 )
  {
    v10 = *(_QWORD *)(a5 + 8);
    v11 = L"%ws\\%ld\\BaseNamedObjects\\%ws";
LABEL_8:
    result = RtlStringCchPrintfW(SourceString, 256LL, (__int64)v11, L"\\Sessions", a2, v10);
    goto LABEL_9;
  }
  result = RtlStringCchPrintfW(
             SourceString,
             256LL,
             (__int64)L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
             L"\\Sessions",
             a2,
             *(_QWORD *)(a5 + 8),
             *(_QWORD *)(a3 + 8));
LABEL_9:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return NtOpenDirectoryObject(FileHandle, 0x20003u, &ObjectAttributes);
  }
  return result;
}
