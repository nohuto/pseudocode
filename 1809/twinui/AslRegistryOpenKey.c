/*
 * XREFs of AslRegistryOpenKey @ 0x180027E90
 * Callers:
 *     AslEnvBuildBasic @ 0x180027124 (AslEnvBuildBasic.c)
 * Callees:
 *     AslLogCallPrintf @ 0x18042CF5C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryOpenKey(PHANDLE KeyHandle, const WCHAR *a2)
{
  NTSTATUS inited; // eax
  unsigned __int32 v4; // ebx
  NTSTATUS v6; // [rsp+20h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  v4 = inited;
  if ( inited < 0 )
  {
    v6 = inited;
    AslLogCallPrintf(
      1,
      (unsigned int)"AslRegistryOpenKey",
      742,
      (unsigned int)"AslRegistryOpenKey passed bad Path [%x]",
      v6);
  }
  else
  {
    *KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return (unsigned __int32)ZwOpenKey(KeyHandle, 1u, &ObjectAttributes);
  }
  return v4;
}
