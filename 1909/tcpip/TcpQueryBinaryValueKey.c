/*
 * XREFs of TcpQueryBinaryValueKey @ 0x1C00D14E4
 * Callers:
 *     TcpQueryGlobalObjectSecurity @ 0x1C00D1458 (TcpQueryGlobalObjectSecurity.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 */

__int64 __fastcall TcpQueryBinaryValueKey(HANDLE KeyHandle, __int64 a2, __int64 a3, ULONG a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rdi
  unsigned int v12; // eax
  PVOID v13; // rax
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  ResultLength = a4;
  v5 = a5;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = 0LL;
  *a5 = 0LL;
  RtlInitUnicodeString(&ValueName, L"TcpGlobalObject");
  v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v8 = v7;
  if ( v7 == -2147483643 || v7 == -1073741789 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, ResultLength, 0x4E706354u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      v8 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &ResultLength);
      if ( v8 >= 0 )
      {
        if ( v11[1] == 3 )
        {
          v12 = v11[2];
          if ( v12 )
          {
            v13 = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x4E706354u);
            *v5 = v13;
            if ( v13 )
              memmove(v13, v11 + 3, (unsigned int)v11[2]);
            else
              v8 = -1073741801;
          }
        }
        else
        {
          v8 = -1073741788;
        }
      }
      ExFreePoolWithTag(v11, 0x4E706354u);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v8;
}
