/*
 * XREFs of SiTranslateSymbolicLink @ 0x18028BD24
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18028AFD8 (SiGetFirmwareSystemPartition.c)
 *     SiGetBootDeviceName @ 0x18028B364 (SiGetBootDeviceName.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x18028CE00 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SiTranslateSymbolicLink(PCWSTR SourceString, PWCH *a2)
{
  NTSTATUS result; // eax
  USHORT v4; // di
  WCHAR *Buffer; // rax
  NTSTATUS v6; // ebx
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
        v6 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, &DataWritten);
        if ( v6 == -1073741789 )
          break;
        NtClose(SymbolicLinkHandle);
        Buffer = LinkTarget.Buffer;
        SymbolicLinkHandle = 0LL;
        if ( v6 < 0 )
          goto LABEL_13;
        LinkTarget.Buffer[(unsigned __int64)LinkTarget.Length >> 1] = 0;
        ObjectAttributes.ObjectName = &LinkTarget;
        LinkTarget.MaximumLength = v4;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes) < 0 )
        {
          Buffer = LinkTarget.Buffer;
          v6 = 0;
          *a2 = LinkTarget.Buffer;
          goto LABEL_10;
        }
      }
      if ( LinkTarget.Buffer )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, LinkTarget.Buffer);
      LinkTarget.MaximumLength = DataWritten;
      v4 = DataWritten + 2;
      Buffer = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DataWritten + 2);
      LinkTarget.Buffer = Buffer;
    }
    while ( Buffer );
    v6 = -1073741670;
LABEL_10:
    if ( SymbolicLinkHandle )
    {
      NtClose(SymbolicLinkHandle);
      Buffer = LinkTarget.Buffer;
      SymbolicLinkHandle = 0LL;
    }
    if ( v6 < 0 )
    {
LABEL_13:
      if ( Buffer )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, LinkTarget.Buffer);
    }
    return v6;
  }
  return result;
}
