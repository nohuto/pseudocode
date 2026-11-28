/*
 * XREFs of KGetUnlockSetting @ 0x18006C76C
 * Callers:
 *     KIsUnlockSettingEnabled @ 0x18006C608 (KIsUnlockSettingEnabled.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800ED8FC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall KGetUnlockSetting(_UNICODE_STRING *a1, _UNICODE_STRING *a2, _DWORD *a3)
{
  NTSTATUS v6; // ebx
  bool v8; // cl
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+27h] BYREF
  int v13; // [rsp+74h] [rbp+2Bh]
  unsigned int v14; // [rsp+78h] [rbp+2Fh]
  __int64 v15; // [rsp+7Ch] [rbp+33h]

  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = a1;
  v6 = ZwOpenKey(&KeyHandle, 0x20119u, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    v6 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, KeyValueInformation, 0x18u, &ResultLength);
    if ( v6 >= 0 )
    {
      v8 = 1;
      if ( (unsigned int)v15 > 1 )
        v8 = (_DWORD)v15 == 0xFFFF;
      if ( v13 == 4 && v14 >= 4 && v8 )
        *a3 = v15;
      else
        *a3 = 0xFFFF;
    }
    ZwClose(KeyHandle);
  }
  if ( v6 == -1073741772 )
  {
    *a3 = 0xFFFF;
    return 0;
  }
  return (unsigned int)v6;
}
