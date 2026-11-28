/*
 * XREFs of BasepOpenLowBoxRootDirectory @ 0x180017084
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x180015E2C (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180015410 (RtlStringCchPrintfW.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

NTSTATUS __fastcall BasepOpenLowBoxRootDirectory(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        wchar_t *SourceString,
        int a7,
        PHANDLE FileHandle)
{
  bool v12; // zf
  const WCHAR *v13; // rbx
  wchar_t *v14; // rcx
  __int64 v15; // rax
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
    v12 = a1 == 2;
    v13 = SourceString;
    if ( v12 )
    {
      v15 = *(_QWORD *)(a5 + 8);
      v14 = SourceString;
      goto LABEL_8;
    }
    result = RtlStringCchPrintfW(
               SourceString,
               256LL,
               L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
               L"\\Sessions",
               a2,
               *(_QWORD *)(a5 + 8),
               *(_QWORD *)(a3 + 8));
  }
  else
  {
    v12 = a1 == 2;
    v13 = SourceString;
    v14 = SourceString;
    if ( !v12 )
    {
      v15 = *(_QWORD *)(a3 + 8);
LABEL_8:
      result = RtlStringCchPrintfW(v14, 256LL, L"%ws\\%ld\\AppContainerNamedObjects\\%ws", L"\\Sessions", a2, v15);
      goto LABEL_9;
    }
    result = RtlStringCchPrintfW(SourceString, 256LL, L"%ws\\%ld\\AppContainerNamedObjects", L"\\Sessions", a2);
  }
LABEL_9:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, v13);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    return NtOpenDirectoryObject(FileHandle, 0xFu, &ObjectAttributes);
  }
  return result;
}
