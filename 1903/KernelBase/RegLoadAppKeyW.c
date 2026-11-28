/*
 * XREFs of RegLoadAppKeyW @ 0x180009500
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EC4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegLoadAppKeyA @ 0x1800D6440 (RegLoadAppKeyA.c)
 * Callees:
 *     BuildRootKeyName @ 0x1800096FC (BuildRootKeyName.c)
 */

LSTATUS __stdcall RegLoadAppKeyW(LPCWSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  char v5; // si
  ULONG v6; // ebx
  PWCH Buffer; // rdi
  NTSTATUS inited; // eax
  NTSTATUS v9; // ecx
  HANDLE ContainingDirectory; // rax
  ULONG v11; // r8d
  NTSTATUS v12; // esi
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-81h] BYREF
  _UNICODE_STRING NtName; // [rsp+58h] [rbp-71h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+68h] [rbp-61h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES SourceFile; // [rsp+98h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES TargetKey; // [rsp+C8h] [rbp-1h] BYREF

  v5 = dwOptions;
  v6 = 0;
  Buffer = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  if ( Reserved || (dwOptions & 0xFFFFFFFC) != 0 )
    return 87;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
  if ( inited < 0 || (inited = BuildRootKeyName(&Destination), inited < 0) )
  {
    v9 = inited;
LABEL_15:
    v6 = RtlNtStatusToDosError(v9);
    goto LABEL_16;
  }
  TargetKey.ObjectName = &Destination;
  TargetKey.Length = 48;
  TargetKey.RootDirectory = 0LL;
  TargetKey.Attributes = 64;
  *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
  if ( RtlDosPathNameToRelativeNtPathName_U(DestinationString.Buffer, &NtName, 0LL, &RelativeName) )
  {
    Buffer = NtName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    SourceFile.RootDirectory = ContainingDirectory;
    SourceFile.Length = 48;
    SourceFile.ObjectName = &NtName;
    SourceFile.Attributes = 64;
    v11 = (32 * (v5 & 1) + 16) | 0x8000;
    *(_OWORD *)&SourceFile.SecurityDescriptor = 0LL;
    if ( (v5 & 2) == 0 )
      v11 = 32 * (v5 & 1) + 16;
    v12 = NtLoadKeyEx(&TargetKey, &SourceFile, v11, 0LL);
    RtlReleaseRelativeName(&RelativeName);
    if ( v12 >= 0 )
      goto LABEL_16;
    v9 = v12;
    goto LABEL_15;
  }
  v6 = 87;
LABEL_16:
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  return v6;
}
