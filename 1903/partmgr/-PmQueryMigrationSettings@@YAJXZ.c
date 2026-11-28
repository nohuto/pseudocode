/*
 * XREFs of ?PmQueryMigrationSettings@@YAJXZ @ 0x1C002863C
 * Callers:
 *     ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x1C0028400 (-PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z.c)
 * Callees:
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 PmQueryMigrationSettings(void)
{
  __int64 v0; // r15
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  char *PoolWithTag; // rsi
  ULONG v4; // r14d
  NTSTATUS i; // eax
  char *v6; // rax
  _DWORD *v7; // rdi
  NTSTATUS v8; // eax
  _QWORD *v9; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+38h] BYREF

  KeyHandle = 0LL;
  v0 = *((_QWORD *)PmControlObject + 8);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Setup\\Upgrade\\Partmgr");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = ZwOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  v2 = v1;
  if ( v1 >= 0 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x64uLL, 0x42496D50u);
    if ( PoolWithTag )
    {
      v4 = 0;
      for ( i = ZwEnumerateValueKey(KeyHandle, 0, KeyValueFullInformation, PoolWithTag, 0x64u, &ResultLength);
            ;
            i = ZwEnumerateValueKey(KeyHandle, v4, KeyValueFullInformation, PoolWithTag, 0x64u, &ResultLength) )
      {
        v2 = i;
        if ( i == -2147483622 )
        {
          v2 = 0;
          goto LABEL_18;
        }
        if ( i < 0 )
          goto LABEL_18;
        if ( *((_DWORD *)PoolWithTag + 3) != 4 )
        {
          v2 = -1073741762;
          goto LABEL_18;
        }
        v6 = (char *)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x454D6D50u);
        v7 = v6;
        if ( !v6 )
          break;
        DestinationString.MaximumLength = *((_WORD *)PoolWithTag + 8);
        DestinationString.Length = DestinationString.MaximumLength;
        DestinationString.Buffer = (PWCH)(PoolWithTag + 20);
        if ( *((_DWORD *)PoolWithTag + 4) == 76 )
        {
          *((_DWORD *)v6 + 4) = 1;
          v8 = RtlGUIDFromString(&DestinationString, (GUID *)(v6 + 20));
        }
        else
        {
          *((_DWORD *)v6 + 4) = 0;
          v8 = RtlUnicodeStringToInteger(&DestinationString, 0x10u, (PULONG)v6 + 5);
        }
        v2 = v8;
        if ( v8 < 0 )
          goto LABEL_24;
        v7[9] = *(_DWORD *)&PoolWithTag[*((unsigned int *)PoolWithTag + 2)];
        v9 = *(_QWORD **)(v0 + 176);
        if ( *v9 != v0 + 168 )
          __fastfail(3u);
        *(_QWORD *)v7 = v0 + 168;
        ++v4;
        *((_QWORD *)v7 + 1) = v9;
        *v9 = v7;
        *(_QWORD *)(v0 + 176) = v7;
      }
      v2 = -1073741670;
LABEL_24:
      if ( v7 )
        ExFreePoolWithTag(v7, 0);
LABEL_18:
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    else
    {
      v2 = -1073741670;
    }
  }
  else if ( v1 == -1073741772 )
  {
    v2 = 0;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return v2;
}
