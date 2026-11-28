/*
 * XREFs of AslRegistryOpenKey @ 0x180066D78
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x180065960 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     AslEnvBuildBasic @ 0x180065E88 (AslEnvBuildBasic.c)
 * Callees:
 *     AslLogCallPrintf @ 0x18049F3C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryOpenKey(void **KeyHandleOut, const wchar_t *KeyPath, ACCESS_MASK DesiredAccess)
{
  NTSTATUS inited; // eax
  unsigned int v6; // ebx
  _UNICODE_STRING KeyPathString; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  inited = RtlInitUnicodeStringEx(&KeyPathString, KeyPath);
  v6 = inited;
  if ( inited < 0 )
  {
    AslLogCallPrintf(1u, "AslRegistryOpenKey", 0x250uLL, "AslRegistryOpenKey passed bad Path [%x]", inited);
  }
  else
  {
    *KeyHandleOut = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &KeyPathString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return (unsigned int)ZwOpenKey(KeyHandleOut, DesiredAccess, &ObjectAttributes);
  }
  return v6;
}
