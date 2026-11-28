/*
 * XREFs of BasepOpenPendingRenameMutex @ 0x18008E828
 * Callers:
 *     BasepMoveFileDelayed @ 0x18008E4D8 (BasepMoveFileDelayed.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BasepOpenPendingRenameMutex(HANDLE *a1)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF
  HANDLE MutantHandle; // [rsp+78h] [rbp+10h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\PendingRenameMutex");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenMutant(&MutantHandle, 0x100000u, &ObjectAttributes);
  if ( result >= 0 )
    *a1 = MutantHandle;
  return result;
}
