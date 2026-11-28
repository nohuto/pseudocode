/*
 * XREFs of sub_1C003F3EC @ 0x1C003F3EC
 * Callers:
 *     sub_1C003F29C @ 0x1C003F29C (sub_1C003F29C.c)
 * Callees:
 *     RtlAddRange @ 0x1C000F1AF (RtlAddRange.c)
 *     ZwClose @ 0x1C000F21B (ZwClose.c)
 *     ZwOpenKey @ 0x1C000F275 (ZwOpenKey.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C00464E0 @ 0x1C00464E0 (sub_1C00464E0.c)
 */

NTSTATUS __fastcall sub_1C003F3EC(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  char *v2; // rsi
  NTSTATUS v3; // edi
  char *i; // r14
  int v7; // eax
  int v8; // ecx
  NTSTATUS result; // eax
  NTSTATUS v10; // ebx
  int v11; // eax
  int v12; // eax
  SIZE_T v13; // r14
  PVOID PoolWithTag; // rax
  HANDLE Handle; // [rsp+40h] [rbp-29h] BYREF
  __int128 v16; // [rsp+48h] [rbp-21h] BYREF
  __int128 v17; // [rsp+58h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v2 = (char *)qword_1C0035AA8;
  v3 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v16 = 0LL;
  v17 = 0LL;
  if ( qword_1C0035AA8 )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  *((_QWORD *)&v16 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  LODWORD(v16) = 7733366;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    LODWORD(v17) = 2228258;
    *((_QWORD *)&v17 + 1) = L"ReservedResources";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v17;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
    if ( v10 < 0 )
    {
      ZwClose(KeyHandle);
      return v10;
    }
    v11 = sub_1C00464E0(Handle);
    v3 = v11;
    if ( v11 < 0 )
    {
      if ( v11 != -1073741670 )
        v3 = 0;
      goto LABEL_7;
    }
    if ( MEMORY[4] != 10 )
    {
      v3 = -1073741811;
LABEL_7:
      ZwClose(Handle);
      ZwClose(KeyHandle);
      return v3;
    }
    v2 = (char *)(MEMORY[8] + 32LL);
    v12 = *(_DWORD *)(MEMORY[8] + 0x24LL);
    if ( v12 )
    {
      v13 = (unsigned int)(32 * v12 + 8);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x4E627241u);
      qword_1C0035AA8 = PoolWithTag;
      if ( PoolWithTag )
        sub_1C000F800((char *)PoolWithTag, v2, (unsigned int)v13);
    }
LABEL_2:
    for ( i = v2 + 8; i < &v2[32 * *((unsigned int *)v2 + 1) + 8]; i += 32 )
    {
      v7 = (unsigned __int8)i[1];
      v8 = *(_DWORD *)(a1 + 32);
      if ( v7 == v8 || (_BYTE)v7 == 7 && v8 == 3 )
      {
        v3 = RtlAddRange(a2, *((_QWORD *)i + 2), *((_QWORD *)i + 3), 1u, 1u, 0LL, 0LL);
        if ( v3 < 0 )
          break;
      }
    }
    goto LABEL_7;
  }
  return result;
}
