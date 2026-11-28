/*
 * XREFs of KSetUnlockSetting @ 0x1800DB660
 * Callers:
 *     KSetIsUnlockSettingEnabled @ 0x1800DB4CC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall KSetUnlockSetting(_UNICODE_STRING *a1, _UNICODE_STRING *a2, int a3)
{
  NTSTATUS v5; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+10h] BYREF
  int Data; // [rsp+90h] [rbp+20h] BYREF

  Data = a3;
  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = a1;
  v5 = ZwCreateKey(&KeyHandle, 0x20106u, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v5 >= 0 )
  {
    v5 = ZwSetValueKey(KeyHandle, a2, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
  }
  return (unsigned int)v5;
}
