/*
 * XREFs of sub_1C0006C50 @ 0x1C0006C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00090D0 @ 0x1C00090D0 (sub_1C00090D0.c)
 *     sub_1C000C9A0 @ 0x1C000C9A0 (sub_1C000C9A0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C0014234 @ 0x1C0014234 (sub_1C0014234.c)
 *     sub_1C0014338 @ 0x1C0014338 (sub_1C0014338.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 */

void __fastcall sub_1C0006C50(__int64 a1)
{
  KIRQL v2; // al
  int v3; // edx
  KIRQL v4; // r13
  __int64 v5; // rcx
  POWER_STATE v6; // ebx
  _DWORD *v7; // rcx
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rax
  char v14; // di
  int v15; // edx
  KIRQL v16; // bl
  __int64 v17; // r8
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  struct _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF

  sub_1C0005520(*(_QWORD *)(a1 + 1368), 4, 7, 37, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32));
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v3 = *(_DWORD *)(a1 + 856);
  v4 = v2;
  if ( ((v3 - 1) & 0xFFFFFFFD) != 0 )
  {
    LODWORD(v18) = *(_DWORD *)(a1 + 856);
    LOBYTE(v3) = 4;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v3, 7, 38, (__int64)&unk_1C0015288, v18);
LABEL_30:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
    return;
  }
  v5 = *(_QWORD *)(a1 + 1368);
  if ( *(_DWORD *)(a1 + 688) != 1 )
  {
    LOBYTE(v3) = 4;
    sub_1C00055E0(v5, v3, 7, 39, (__int64)&unk_1C0015288);
    goto LABEL_30;
  }
  v6.SystemState = PowerSystemSleeping3;
  sub_1C0005690(v5, 4u, 7u, 0x37u, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), 1, 4);
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 4;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  v7 = *(_DWORD **)(a1 + 128);
  v8 = 0LL;
  *(_DWORD *)(a1 + 688) = 4;
  v9 = 4;
  if ( *v7 )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)&v7[2 * v8 + 2] + 64LL) + 8LL;
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v7[2 * v8 + 2] + 64LL) + 304LL) & 0x17) == 0 )
      {
        sub_1C0005520(
          *(_QWORD *)(a1 + 1368),
          4,
          7,
          40,
          (__int64)&unk_1C0015288,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v7[2 * v8 + 2] + 64LL) + 232LL));
        v14 = 0;
        goto LABEL_20;
      }
      v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v7[2 * v8 + 2] + 64LL) + 296LL);
      if ( v11 )
      {
        v12 = *(_QWORD **)(*(_QWORD *)(v11 + 184) + 32LL);
        KeClearEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)&v7[2 * v8 + 2] + 64LL) + 208LL));
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
        if ( !*(_BYTE *)(a1 + 1362) )
        {
          sub_1C0005790(*(_QWORD *)(a1 + 1368), 4u, 8u, 0x29u, (__int64)&unk_1C0015288, v12, *v12);
          ((void (__fastcall *)(_QWORD))*v12)(v12[1]);
        }
        v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
        if ( *(_BYTE *)(v10 + 301) )
        {
          v13 = *(_QWORD *)(v10 + 288);
          if ( v13 )
          {
            if ( *(_BYTE *)(v13 + 68) )
            {
              sub_1C0005520(*(_QWORD *)(a1 + 1368), 4, 7, 42, (__int64)&unk_1C0015288, v10);
              KeSetEvent((PRKEVENT)(v10 + 200), 0, 0);
              v14 = 0;
              goto LABEL_20;
            }
          }
        }
        KeSetEvent((PRKEVENT)(v10 + 200), 0, 0);
        if ( *(_DWORD *)(a1 + 688) != 4 )
        {
          sub_1C00055E0(*(_QWORD *)(a1 + 1368), 4, 7, 43, (__int64)&unk_1C0015288);
          v14 = 0;
          goto LABEL_20;
        }
      }
      else if ( *(_BYTE *)(a1 + 1362) )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v7[2 * v8 + 2] + 64LL) + 392LL) + 59LL) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
          sub_1C000C9A0(a1, v10, 0LL);
          v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
          if ( *(_DWORD *)(a1 + 688) != 4 )
          {
            sub_1C00055E0(*(_QWORD *)(a1 + 1368), 4, 7, 45, (__int64)&unk_1C0015288);
            v14 = 0;
            goto LABEL_20;
          }
        }
      }
      v7 = *(_DWORD **)(a1 + 128);
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= *v7 )
      {
        v9 = *(_DWORD *)(a1 + 688);
        break;
      }
    }
  }
  LODWORD(v21) = 5;
  LODWORD(v20) = v9;
  sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x37u, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v20, v21);
  if ( *(_DWORD *)(a1 + 688) == 4 )
  {
    KeResetEvent((PRKEVENT)(a1 + 872));
  }
  else if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 5;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 5;
  v14 = 1;
LABEL_20:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
  if ( !v14 )
  {
    if ( *(_BYTE *)(a1 + 1362) )
    {
LABEL_44:
      sub_1C0004300(a1, 0);
      return;
    }
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), 4, 7, 48, (__int64)&unk_1C0015288);
LABEL_43:
    sub_1C00090D0(a1, 3221225760LL);
    goto LABEL_44;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( *(_BYTE *)(a1 + 442) == 1 )
  {
    v6.SystemState = sub_1C0014338(a1);
  }
  else if ( *(_BYTE *)(a1 + 440) )
  {
    v6.SystemState = PowerSystemSleeping2;
  }
  LODWORD(v19) = v6;
  LOBYTE(v15) = 4;
  sub_1C00066F0(*(_QWORD *)(a1 + 1368), v15, 7, 46, (__int64)&unk_1C0015288, v19);
  if ( (unsigned int)sub_1C00036A0(v6, (PREQUEST_POWER_COMPLETE)sub_1C00067B0, &Event, a1) != 259 )
  {
    LODWORD(v20) = v6;
    sub_1C0005870(*(_QWORD *)(a1 + 1368), 2u, 8u, 0x2Fu, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v20);
    LOBYTE(v17) = 1;
    sub_1C0014234(a1, 1LL, v17);
    goto LABEL_43;
  }
  sub_1C0020040(&Event);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  LODWORD(v21) = 1;
  LODWORD(v20) = *(_DWORD *)(a1 + 688);
  sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x37u, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v20, v21);
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 1;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v16);
}
