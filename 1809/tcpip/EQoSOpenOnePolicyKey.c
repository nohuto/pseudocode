/*
 * XREFs of EQoSOpenOnePolicyKey @ 0x1C022CE18
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C022D778 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

NTSTATUS __fastcall EQoSOpenOnePolicyKey(PHANDLE KeyHandle, void *a2, const WCHAR *a3)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  RtlInitUnicodeString(&DestinationString, a3);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result < 0 )
    *KeyHandle = 0LL;
  return result;
}
