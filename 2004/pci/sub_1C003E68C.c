/*
 * XREFs of sub_1C003E68C @ 0x1C003E68C
 * Callers:
 *     sub_1C003F29C @ 0x1C003F29C (sub_1C003F29C.c)
 * Callees:
 *     RtlAddRange @ 0x1C000F1AF (RtlAddRange.c)
 *     ZwClose @ 0x1C000F21B (ZwClose.c)
 *     ZwOpenKey @ 0x1C000F275 (ZwOpenKey.c)
 *     sub_1C00464E0 @ 0x1C00464E0 (sub_1C00464E0.c)
 */

NTSTATUS __fastcall sub_1C003E68C(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  int v6; // eax
  _DWORD *v7; // rdi
  char *v8; // r14
  char *i; // rsi
  int v10; // eax
  int v11; // ecx
  HANDLE KeyHandle; // [rsp+40h] [rbp-39h] BYREF
  _DWORD *v13; // [rsp+48h] [rbp-31h]
  _QWORD v14[2]; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v15[2]; // [rsp+60h] [rbp-19h] BYREF
  const wchar_t *v16; // [rsp+68h] [rbp-11h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  HANDLE Handle; // [rsp+F8h] [rbp+7Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  v14[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v14;
  v14[0] = 7733366LL;
  Handle = 0LL;
  v15[1] = 0;
  v13 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    v15[0] = 2228258;
    v16 = L"InaccessibleRange";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v15;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
    if ( v5 < 0 )
    {
LABEL_17:
      ZwClose(KeyHandle);
      return v5;
    }
    v6 = sub_1C00464E0(Handle);
    v7 = 0LL;
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( MEMORY[4] != 1 )
        goto LABEL_8;
      if ( *(_WORD *)(MEMORY[8] + 2 * ((unsigned __int64)MEMORY[0xC] >> 1) - 2) )
        goto LABEL_21;
      v6 = sub_1C00464E0(Handle);
      v5 = v6;
      if ( v6 >= 0 )
      {
        ExFreePoolWithTag(0LL, 0);
        v7 = v13;
LABEL_8:
        if ( v7[1] == 10 )
        {
          v8 = (char *)v7 + (unsigned int)v7[2] + 32;
          for ( i = v8 + 8; i < &v8[32 * *((unsigned int *)v8 + 1) + 8]; i += 32 )
          {
            v10 = (unsigned __int8)i[1];
            v11 = *(_DWORD *)(a1 + 32);
            if ( v10 == v11 || (_BYTE)v10 == 7 && v11 == 3 )
            {
              v5 = RtlAddRange(a2, *((_QWORD *)i + 2), *((_QWORD *)i + 3), 0x40u, 1u, 0LL, 0LL);
              if ( v5 < 0 )
                break;
            }
          }
          goto LABEL_14;
        }
LABEL_21:
        v5 = -1073741811;
LABEL_14:
        if ( v7 )
          ExFreePoolWithTag(v7, 0);
        ZwClose(Handle);
        goto LABEL_17;
      }
    }
    if ( v6 != -1073741670 )
      v5 = 0;
    goto LABEL_14;
  }
  return result;
}
