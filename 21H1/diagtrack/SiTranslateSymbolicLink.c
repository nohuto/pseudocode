/*
 * XREFs of SiTranslateSymbolicLink @ 0x1802A1540
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x1802A068C (SiGetFirmwareSystemPartition.c)
 *     SiGetBootDeviceName @ 0x1802A0A64 (SiGetBootDeviceName.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x1802A2790 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SiTranslateSymbolicLink(PCWSTR SourceString, PWCH *a2)
{
  NTSTATUS result; // eax
  USHORT v4; // di
  NTSTATUS v5; // ebx
  WCHAR *Heap; // rax
  _UNICODE_STRING LinkTarget; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG DataWritten; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+A8h] [rbp+38h] BYREF

  SymbolicLinkHandle = 0LL;
  LinkTarget.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&LinkTarget, 0LL);
    v4 = 0;
    DataWritten = 0;
    do
    {
      while ( 1 )
      {
        v5 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, &DataWritten);
        if ( v5 != -1073741789 )
          break;
        if ( LinkTarget.Buffer )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, LinkTarget.Buffer);
        LinkTarget.MaximumLength = DataWritten;
        v4 = DataWritten + 2;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DataWritten + 2);
        LinkTarget.Buffer = Heap;
        if ( !Heap )
        {
          v5 = -1073741670;
          goto LABEL_11;
        }
      }
      NtClose(SymbolicLinkHandle);
      Heap = LinkTarget.Buffer;
      SymbolicLinkHandle = 0LL;
      if ( v5 < 0 )
        goto LABEL_14;
      LinkTarget.Buffer[(unsigned __int64)LinkTarget.Length >> 1] = 0;
      ObjectAttributes.ObjectName = &LinkTarget;
      LinkTarget.MaximumLength = v4;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    }
    while ( NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes) >= 0 );
    Heap = LinkTarget.Buffer;
    v5 = 0;
    *a2 = LinkTarget.Buffer;
LABEL_11:
    if ( SymbolicLinkHandle )
    {
      NtClose(SymbolicLinkHandle);
      Heap = LinkTarget.Buffer;
      SymbolicLinkHandle = 0LL;
    }
    if ( v5 < 0 )
    {
LABEL_14:
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, LinkTarget.Buffer);
    }
    return v5;
  }
  return result;
}
