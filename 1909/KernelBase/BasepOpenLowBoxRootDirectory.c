/*
 * XREFs of BasepOpenLowBoxRootDirectory @ 0x180012880
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x1800114EC (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180016F50 (RtlStringCchPrintfW.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

NTSTATUS __fastcall BasepOpenLowBoxRootDirectory(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        wchar_t *SourceString,
        int a7,
        PHANDLE FileHandle)
{
  bool v11; // zf
  const WCHAR *v12; // rbx
  wchar_t *v13; // rcx
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  if ( a4 )
  {
    v11 = a1 == 2;
    v12 = SourceString;
    if ( v11 )
    {
      v13 = SourceString;
      goto LABEL_7;
    }
  }
  else
  {
    v11 = a1 == 2;
    v12 = SourceString;
    v13 = SourceString;
    if ( !v11 )
    {
LABEL_7:
      result = RtlStringCchPrintfW(v13);
      goto LABEL_8;
    }
  }
  result = RtlStringCchPrintfW(SourceString);
LABEL_8:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, v12);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    return NtOpenDirectoryObject(FileHandle, 0xFu, &ObjectAttributes);
  }
  return result;
}
