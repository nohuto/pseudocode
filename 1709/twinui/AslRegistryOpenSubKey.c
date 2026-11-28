/*
 * XREFs of AslRegistryOpenSubKey @ 0x180066CF8
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x180065960 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     AslLogCallPrintf @ 0x18049F3C0 (AslLogCallPrintf.c)
 */

NTSTATUS __fastcall AslRegistryOpenSubKey(
        void **SubKeyHandleOut,
        void *KeyHandle,
        const wchar_t *KeyPath,
        unsigned int a4)
{
  NTSTATUS inited; // eax
  NTSTATUS v7; // ebx
  _UNICODE_STRING KeyPathString; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  *SubKeyHandleOut = 0LL;
  inited = RtlInitUnicodeStringEx(&KeyPathString, KeyPath);
  v7 = inited;
  if ( inited < 0 )
  {
    AslLogCallPrintf(1u, "AslRegistryOpenSubKey", 0x286uLL, "AslRegistryOpenSubKey passed bad Path [%x]", inited);
    return v7;
  }
  else
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &KeyPathString;
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return ZwOpenKey(SubKeyHandleOut, 0x20019u, &ObjectAttributes);
  }
}
