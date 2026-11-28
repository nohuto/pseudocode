/*
 * XREFs of sub_1C0045150 @ 0x1C0045150
 * Callers:
 *     sub_1C0047810 @ 0x1C0047810 (sub_1C0047810.c)
 *     sub_1C00663F0 @ 0x1C00663F0 (sub_1C00663F0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     ZwClose @ 0x1C000F21B (ZwClose.c)
 *     ZwCreateKey @ 0x1C000F22D (ZwCreateKey.c)
 *     ZwOpenKey @ 0x1C000F275 (ZwOpenKey.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C00464E0 @ 0x1C00464E0 (sub_1C00464E0.c)
 *     sub_1C00465C0 @ 0x1C00465C0 (sub_1C00465C0.c)
 *     sub_1C0046728 @ 0x1C0046728 (sub_1C0046728.c)
 */

__int64 __fastcall sub_1C0045150(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  _DWORD *v5; // r14
  void *v6; // rcx
  NTSTATUS v7; // esi
  void *v8; // rcx
  void *v9; // rcx
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-69h] BYREF
  __int128 v13; // [rsp+58h] [rbp-61h] BYREF
  __int64 v14; // [rsp+68h] [rbp-51h]
  __int64 v15; // [rsp+70h] [rbp-49h]
  __int64 v16; // [rsp+78h] [rbp-41h]
  __int64 v17; // [rsp+80h] [rbp-39h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-31h] BYREF
  __int128 v19; // [rsp+B8h] [rbp-1h]
  __int128 v20; // [rsp+C8h] [rbp+Fh]

  v17 = a3;
  KeyHandle = 0LL;
  Handle = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v19 = 0LL;
  v20 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  v4 = *(void **)(a1 + 64);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (_DWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  v6 = *(void **)(a1 + 80);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *v5 = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  v7 = sub_1C0046728(a1 + 56);
  if ( v7 >= 0 )
  {
    v7 = sub_1C0046728(a1 + 72);
    if ( v7 >= 0 )
    {
      LODWORD(v13) = 7733366;
      *((_QWORD *)&v13 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v7 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v7 >= 0 )
      {
        LODWORD(v13) = 1966110;
        *((_QWORD *)&v13 + 1) = L"AllocationOrder";
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
        ObjectAttributes.Attributes = 576;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v7 >= 0 )
          v7 = sub_1C00464E0(Handle);
      }
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( Handle )
    ZwClose(Handle);
  v8 = *(void **)(a1 + 64);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v9 = *(void **)(a1 + 80);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *(_WORD *)v5 = 0;
    *(_WORD *)(a1 + 74) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
