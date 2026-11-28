/*
 * XREFs of BasepOpenShadowRpcControlDirectory @ 0x18000F3AC
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x18000E194 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180015F5C (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

int __fastcall BasepOpenShadowRpcControlDirectory(int a1, int a2, int a3, __int64 a4, void *a5, PHANDLE FileHandle)
{
  int result; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SourceString[256]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(SourceString, 0, sizeof(SourceString));
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( (unsigned int)(a1 - 1) > 1 )
    return -1073741811;
  *FileHandle = 0LL;
  if ( a1 != 2 )
  {
    if ( a1 != 1 )
      return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
    result = RtlStringCchPrintfW(SourceString, 256LL, L"RPC Control");
    if ( result < 0 )
      return result;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = a5;
LABEL_6:
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
  }
  if ( a3 && InteractiveUserNameSpaceSeparation )
    result = RtlStringCchPrintfW(
               SourceString,
               256LL,
               L"%ws\\%ld\\BaseNamedObjects\\%ws\\RPC Control",
               L"\\Sessions",
               a2,
               *(_QWORD *)(a4 + 8),
               *(_QWORD *)&DestinationString.Length,
               DestinationString.Buffer,
               *(_QWORD *)&ObjectAttributes.Length,
               ObjectAttributes.RootDirectory,
               ObjectAttributes.ObjectName,
               *(_QWORD *)&ObjectAttributes.Attributes,
               ObjectAttributes.SecurityDescriptor,
               ObjectAttributes.SecurityQualityOfService);
  else
    result = RtlStringCchPrintfW(SourceString, 256LL, L"\\RPC Control");
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    goto LABEL_6;
  }
  return result;
}
