/*
 * XREFs of AslRegistryOpenKey @ 0x18006F784
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18006DC68 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     AslEnvBuildBasic @ 0x18006EBCC (AslEnvBuildBasic.c)
 * Callees:
 *     AslLogCallPrintf @ 0x1804121F0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryOpenKey(PHANDLE KeyHandle, const WCHAR *a2, ACCESS_MASK a3)
{
  NTSTATUS inited; // eax
  unsigned __int32 v6; // ebx
  NTSTATUS v8; // [rsp+20h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  v6 = inited;
  if ( inited < 0 )
  {
    v8 = inited;
    AslLogCallPrintf(
      1,
      (unsigned int)"AslRegistryOpenKey",
      742,
      (unsigned int)"AslRegistryOpenKey passed bad Path [%x]",
      v8);
  }
  else
  {
    *KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return (unsigned __int32)ZwOpenKey(KeyHandle, a3, &ObjectAttributes);
  }
  return v6;
}
