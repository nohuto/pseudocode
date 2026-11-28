/*
 * XREFs of BasepOpenShadowRpcControlDirectory @ 0x180012714
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x1800114FC (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180016F60 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

int __fastcall BasepOpenShadowRpcControlDirectory(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        PHANDLE FileHandle)
{
  int result; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SourceString[256]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(SourceString, 0, sizeof(SourceString));
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( (unsigned int)(a1 - 1) > 1 )
    return -1073741811;
  *FileHandle = 0LL;
  if ( a1 != 2 )
  {
    if ( a1 != 1 )
      return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
    result = RtlStringCchPrintfW(SourceString);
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
  result = RtlStringCchPrintfW(SourceString);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    goto LABEL_6;
  }
  return result;
}
