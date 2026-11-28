/*
 * XREFs of sub_1C0001770 @ 0x1C0001770
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 * Callees:
 *     sub_1C00018A4 @ 0x1C00018A4 (sub_1C00018A4.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001DC68 @ 0x1C001DC68 (sub_1C001DC68.c)
 *     sub_1C003E468 @ 0x1C003E468 (sub_1C003E468.c)
 *     sub_1C003E53C @ 0x1C003E53C (sub_1C003E53C.c)
 *     sub_1C003E59C @ 0x1C003E59C (sub_1C003E59C.c)
 *     sub_1C003E5BC @ 0x1C003E5BC (sub_1C003E5BC.c)
 *     sub_1C003E664 @ 0x1C003E664 (sub_1C003E664.c)
 *     sub_1C0061E00 @ 0x1C0061E00 (sub_1C0061E00.c)
 *     sub_1C00640A4 @ 0x1C00640A4 (sub_1C00640A4.c)
 */

void __fastcall sub_1C0001770(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  __int64 v4; // rax
  void *v5; // rdi
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  void (__fastcall *v8)(_QWORD); // rax
  struct _IO_WORKITEM *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1628);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
  {
    sub_1C00640A4(a1 + 1576);
    v4 = *(_QWORD *)(a1 + 144);
  }
  else
  {
    v4 = v1;
  }
  v5 = *(void **)(v4 + 960);
  if ( v5 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1560) )
    {
      v10 = (_QWORD *)(a1 + 1536);
      v11 = *(_QWORD *)(a1 + 1536);
      if ( *(_QWORD *)(v11 + 8) != a1 + 1536 || (v12 = *(_QWORD **)(a1 + 1544), (_QWORD *)*v12 != v10) )
        __fastfail(3u);
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      *(_QWORD *)(a1 + 1544) = 0LL;
      *(_QWORD *)(a1 + 1560) = 0LL;
      *(_QWORD *)(a1 + 1568) = 0LL;
      *(_QWORD *)(a1 + 1544) = a1 + 1536;
      *v10 = v10;
      *(_QWORD *)(a1 + 1552) = a1;
    }
    KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(a1 + 144) + 960LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  sub_1C003E664(a1);
  if ( *(_DWORD *)(a1 + 1040) == 3 )
  {
    v13 = *(void **)(a1 + 936);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0x42696350u);
      *(_QWORD *)(a1 + 936) = 0LL;
    }
    v14 = *(void **)(a1 + 944);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0x42696350u);
      *(_QWORD *)(a1 + 944) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 208);
  if ( v6 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 32), &LockHandle);
    v15 = *(_QWORD *)(a1 + 208);
    if ( *(_QWORD *)(v15 + 24) == a1 )
      *(_QWORD *)(v15 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 )
  {
    if ( (unsigned int)(*v7 - 9) <= 1 )
      sub_1C003E5BC(*(_QWORD *)(a1 + 200));
    sub_1C003E59C(v7);
    sub_1C00018A4(v7);
  }
  if ( *(_QWORD *)(a1 + 192) )
    sub_1C001DC68();
  sub_1C003E53C(a1);
  if ( (*(_DWORD *)(a1 + 1400) & 0x400000LL) != 0 )
  {
    sub_1C0061E00(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 928LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v8 = *(void (__fastcall **)(_QWORD))(a1 + 1312);
  if ( v8 )
    v8(*(_QWORD *)(a1 + 1296));
  sub_1C003E468(a1);
  v9 = *(struct _IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v9);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
