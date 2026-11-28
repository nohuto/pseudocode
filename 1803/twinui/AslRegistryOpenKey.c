/*
 * XREFs of AslRegistryOpenKey @ 0x1803E22D4
 * Callers:
 *     AslEnvBuildBasic @ 0x1803DFE10 (AslEnvBuildBasic.c)
 * Callees:
 *     AslLogCallPrintf @ 0x1803E2748 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryOpenKey(PHANDLE KeyHandle, const WCHAR *a2)
{
  NTSTATUS inited; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited >= 0 )
  {
    *KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return (unsigned int)ZwOpenKey(KeyHandle, 1u, &ObjectAttributes);
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"AslRegistryOpenKey",
      652,
      (unsigned int)"AslRegistryOpenKey passed bad Path [%x]");
  }
  return (unsigned int)inited;
}
