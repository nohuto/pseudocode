/*
 * XREFs of sub_1C0046020 @ 0x1C0046020
 * Callers:
 *     sub_1C000489C @ 0x1C000489C (sub_1C000489C.c)
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 *     sub_1C0046C90 @ 0x1C0046C90 (sub_1C0046C90.c)
 *     sub_1C0048460 @ 0x1C0048460 (sub_1C0048460.c)
 *     sub_1C0048C70 @ 0x1C0048C70 (sub_1C0048C70.c)
 *     sub_1C004A7A0 @ 0x1C004A7A0 (sub_1C004A7A0.c)
 *     sub_1C005E3A8 @ 0x1C005E3A8 (sub_1C005E3A8.c)
 *     sub_1C005E6EC @ 0x1C005E6EC (sub_1C005E6EC.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

__int64 __fastcall sub_1C0046020(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  unsigned int v3; // ebx
  ULONG v5; // r15d
  HANDLE v6; // rdi
  char *PoolWithTag; // rsi
  char *v8; // r12
  NTSTATUS v9; // edi
  NTSTATUS v11; // eax
  char *v12; // rax
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-39h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-11h] BYREF
  ULONG ResultLength; // [rsp+D8h] [rbp+67h] BYREF
  ULONG v18; // [rsp+E8h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+7Fh] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 128);
  v3 = 0;
  DeviceRegKey = 0LL;
  v5 = 0;
  if ( IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    v6 = DeviceRegKey;
    PoolWithTag = 0LL;
    v8 = 0LL;
    KeyHandle = 0LL;
    ResultLength = 0;
    v18 = 0;
    ValueName = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v6;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v9 >= 0 )
    {
      RtlInitUnicodeString(&ValueName, a2);
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      v9 = v11;
      if ( v11 == -1073741789 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
        if ( PoolWithTag )
        {
          v9 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v18);
          if ( v9 >= 0 )
          {
            if ( *((_DWORD *)PoolWithTag + 1) == 4 )
            {
              ResultLength -= 12;
              v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
              v8 = v12;
              if ( v12 )
              {
                sub_1C000F800(v12, PoolWithTag + 12, ResultLength);
                v5 = ResultLength;
              }
              else
              {
                v9 = -1073741670;
              }
            }
            else
            {
              v9 = -1073741811;
            }
          }
        }
        else
        {
          v9 = -1073741670;
        }
      }
      else if ( v11 >= 0 )
      {
        v9 = -1073741823;
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    if ( v9 >= 0 )
    {
      if ( v5 == 4 )
      {
        v3 = 3;
        if ( *(_DWORD *)v8 )
          v3 = 2;
      }
      ExFreePoolWithTag(v8, 0x42696350u);
    }
    else
    {
      v3 = 1;
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return v3;
}
