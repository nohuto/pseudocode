/*
 * XREFs of sub_1C0025AD0 @ 0x1C0025AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0009E20 @ 0x1C0009E20 (sub_1C0009E20.c)
 *     sub_1C000A700 @ 0x1C000A700 (sub_1C000A700.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0021FD8 @ 0x1C0021FD8 (sub_1C0021FD8.c)
 *     sub_1C0022828 @ 0x1C0022828 (sub_1C0022828.c)
 *     sub_1C0025F3C @ 0x1C0025F3C (sub_1C0025F3C.c)
 *     sub_1C0027F80 @ 0x1C0027F80 (sub_1C0027F80.c)
 */

__int64 __fastcall sub_1C0025AD0(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  __int64 v3; // rbx
  NTSTATUS v5; // eax
  int v6; // edx
  int v7; // edi
  __m128 *v8; // rbx
  PDEVICE_OBJECT v9; // rax
  int v10; // eax
  int v11; // edx
  PIO_WORKITEM WorkItem; // rax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // edx
  _DEVICE_OBJECT *v18; // rcx
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-30h]
  PDEVICE_OBJECT SourceDevice; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  SourceDevice = 0LL;
  v5 = IoCreateDevice(a1, 0x570u, 0LL, 0x22u, 0x80u, 0, &SourceDevice);
  v7 = v5;
  if ( v5 < 0 )
  {
    SourceDevice = 0LL;
    *(_DWORD *)Exclusive = v5;
    LOBYTE(v6) = 2;
    sub_1C00066F0(qword_1C001A1B8, v6, 8, 15, (__int64)&unk_1C0015380, *(_QWORD *)Exclusive);
    goto LABEL_7;
  }
  v8 = (__m128 *)*((_QWORD *)SourceDevice + 8);
  sub_1C000D000(v8, 0, 0x570uLL);
  v8->m128_i32[0] = 1130525525;
  v8->m128_i8[4] = 1;
  v3 = (__int64)&v8->m128_i64[1];
  *(_DWORD *)v3 = 1131373638;
  *(_QWORD *)(v3 + 16) = a1;
  *(_QWORD *)(v3 + 24) = a2;
  *(_QWORD *)(v3 + 32) = SourceDevice;
  *(_QWORD *)(v3 + 8) = 1LL;
  *(_DWORD *)(v3 + 4) = 1;
  sub_1C0025F3C(v3);
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 584));
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 400));
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 696));
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 80));
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 256));
  KeInitializeMutex((PRKMUTEX)(v3 + 904), 0);
  KeInitializeMutex((PRKMUTEX)(v3 + 520), 0);
  *(_QWORD *)(v3 + 616) = v3 + 608;
  *(_QWORD *)(v3 + 608) = v3 + 608;
  *(_QWORD *)(v3 + 640) = v3 + 632;
  *(_QWORD *)(v3 + 632) = v3 + 632;
  *(_QWORD *)(v3 + 272) = v3 + 264;
  *(_QWORD *)(v3 + 264) = v3 + 264;
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 344));
  *(_BYTE *)(v3 + 352) = 0;
  *(_QWORD *)(v3 + 368) = v3 + 360;
  *(_QWORD *)(v3 + 360) = v3 + 360;
  KeInitializeEvent((PRKEVENT)(v3 + 312), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 416), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 960), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 288), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 768), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 872), NotificationEvent, 1u);
  KeInitializeTimer((PKTIMER)(v3 + 704));
  KeInitializeDpc((PRKDPC)(v3 + 792), (PKDEFERRED_ROUTINE)DeferredRoutine, (PVOID)v3);
  *(_DWORD *)(v3 + 4) = 1;
  KeInitializeTimer((PKTIMER)(v3 + 992));
  KeInitializeDpc((PRKDPC)(v3 + 1056), (PKDEFERRED_ROUTINE)sub_1C000B220, (PVOID)v3);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), 0x43627355u, 0, 0, 0x20u);
  *(_QWORD *)(v3 + 240) = v3 + 232;
  *(_QWORD *)(v3 + 232) = v3 + 232;
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 248));
  v9 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *(_QWORD *)(v3 + 40) = v9;
  if ( v9 )
  {
    *((_DWORD *)SourceDevice + 12) |= *((_DWORD *)v9 + 12) & 0x2000;
    v10 = sub_1C000A700(v3);
    v7 = v10;
    if ( v10 < 0 )
    {
      *(_DWORD *)Exclusive = v10;
      LOBYTE(v11) = 2;
      sub_1C00066F0(*(_QWORD *)(v3 + 1368), v11, 8, 16, (__int64)&unk_1C0015380, *(_QWORD *)Exclusive);
      goto LABEL_7;
    }
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v3 + 32));
    *(_QWORD *)(v3 + 648) = WorkItem;
    if ( WorkItem )
    {
      sub_1C0022828(v3);
      sub_1C0021FD8(v3);
      v7 = sub_1C0009E20(SourceDevice, *(PDEVICE_OBJECT *)(v3 + 40), v14, v15, (_QWORD *)(v3 + 1344));
      if ( v7 < 0 )
      {
        if ( *((_WORD *)off_1C001A000 + 36) )
        {
          LOBYTE(v16) = 5;
          sub_1C0005520(*(_QWORD *)(v3 + 1368), v16, 1, 18, (__int64)&unk_1C0015380, (char)SourceDevice);
        }
        v7 = 0;
      }
      *((_DWORD *)SourceDevice + 12) &= ~0x80u;
      LOBYTE(v16) = 4;
      sub_1C0005520(*(_QWORD *)(v3 + 1368), v16, 1, 19, (__int64)&unk_1C0015380, (char)SourceDevice);
LABEL_7:
      if ( v7 >= 0 )
        return (unsigned int)v7;
      goto LABEL_11;
    }
    v7 = -1073741670;
    LOBYTE(v13) = 2;
    sub_1C00055E0(*(_QWORD *)(v3 + 1368), v13, 8, 17, (__int64)&unk_1C0015380);
  }
  else
  {
    v7 = -1073741810;
  }
LABEL_11:
  if ( SourceDevice )
  {
    if ( v3 )
    {
      v18 = *(_DEVICE_OBJECT **)(v3 + 40);
      if ( v18 )
        IoDetachDevice(v18);
      sub_1C0027F80(v3);
    }
    else
    {
      IoDeleteDevice(SourceDevice);
    }
  }
  return (unsigned int)v7;
}
