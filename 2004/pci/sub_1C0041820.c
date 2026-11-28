/*
 * XREFs of sub_1C0041820 @ 0x1C0041820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005AE8 @ 0x1C0005AE8 (sub_1C0005AE8.c)
 *     sub_1C0005B40 @ 0x1C0005B40 (sub_1C0005B40.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C000C724 @ 0x1C000C724 (sub_1C000C724.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C0017CD4 @ 0x1C0017CD4 (sub_1C0017CD4.c)
 *     sub_1C0041CF8 @ 0x1C0041CF8 (sub_1C0041CF8.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     sub_1C0041ED0 @ 0x1C0041ED0 (sub_1C0041ED0.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 */

NTSTATUS __fastcall sub_1C0041820(_QWORD *Irp, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v6; // rax
  int v7; // r9d
  int v8; // eax
  __int64 v9; // rax
  char *v10; // r14
  NTSTATUS v11; // esi
  int v12; // edx
  int v13; // eax
  int v14; // edx
  char *PoolWithTag; // r12
  _QWORD *v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rbx
  unsigned __int16 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rax
  int Timeout; // [rsp+20h] [rbp-88h]
  struct _KEVENT Event; // [rsp+50h] [rbp-58h] BYREF
  int v25; // [rsp+B8h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp+18h] BYREF

  v25 = 0;
  if ( !*(_DWORD *)(a2 + 8) )
  {
    sub_1C000BBD0(a3, 4, a3, a4);
    v6 = sub_1C0005AE8(a3, 0x96u);
    Interval.QuadPart = v6;
    if ( v6 )
    {
      Interval.QuadPart = -(__int64)v6;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v8 = *(_DWORD *)(a3 + 4);
    if ( v8 == 1 )
    {
      v9 = *(_QWORD *)(a3 + 728);
      if ( (v9 & 0x4000000000LL) == 0 )
      {
LABEL_6:
        v10 = (char *)Irp[7];
        v11 = sub_1C0041DC0(a3, 5LL);
        if ( v11 < 0 )
        {
LABEL_35:
          sub_1C0005C00((volatile signed __int32 *)a3, 4);
          *((_DWORD *)Irp + 12) = v11;
          IofCompleteRequest((PIRP)Irp, 0);
          return v11;
        }
        KeWaitForSingleObject((PVOID)(a3 + 192), Executive, 0, 0, 0LL);
        v11 = sub_1C0042D60(a3, &v25);
        KeSetEvent((PRKEVENT)(a3 + 192), 0, 0);
        if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741275 )
        {
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
            sub_1C0005CB8(*(_QWORD *)(a3 + 864), 2, 2, 11, (__int64)&unk_1C0029BA0, v11);
          goto LABEL_34;
        }
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
        {
          LOBYTE(v12) = 5;
          sub_1C0005E5C(*(_QWORD *)(a3 + 864), v12, 2, 12, (__int64)&unk_1C0029BA0);
        }
        v13 = v25;
        if ( v10 )
        {
          v13 = *(_DWORD *)v10 + v25;
          v25 = v13;
        }
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(8 * v13 + 8), 0x42696350u);
        if ( !PoolWithTag )
        {
          v11 = -1073741670;
LABEL_34:
          sub_1C0041CF8(a3, 5LL);
          goto LABEL_35;
        }
        v16 = PoolWithTag + 8;
        *(_DWORD *)PoolWithTag = v25;
        if ( v10 )
        {
          sub_1C000F800(PoolWithTag + 8, v10 + 8, 8LL * *(unsigned int *)v10);
          v16 += *(unsigned int *)v10;
          ExFreePoolWithTag(v10, 0);
        }
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v14) = 4;
          sub_1C0005E5C(*(_QWORD *)(a3 + 864), v14, 2, 13, (__int64)&unk_1C0029BA0);
        }
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
        v18 = *(_QWORD *)(a3 + 152);
        if ( !v18 )
        {
LABEL_26:
          KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
          KeLeaveCriticalRegion();
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
            sub_1C0005F00(
              *(_QWORD *)(a3 + 864),
              4u,
              2u,
              0x10u,
              (__int64)&unk_1C0029BA0,
              *(_DWORD *)PoolWithTag + v25,
              *(_DWORD *)PoolWithTag);
          Irp[7] = PoolWithTag;
          Event.Header.WaitListHead.Blink = 0LL;
          v20 = Irp[23];
          *((_DWORD *)Irp + 12) = 0;
          *(_OWORD *)&Event.Header.Lock = 0LL;
          *(_OWORD *)(v20 - 72) = *(_OWORD *)v20;
          *(_OWORD *)(v20 - 56) = *(_OWORD *)(v20 + 16);
          *(_OWORD *)(v20 - 40) = *(_OWORD *)(v20 + 32);
          *(_QWORD *)(v20 - 24) = *(_QWORD *)(v20 + 48);
          *(_BYTE *)(v20 - 69) = 0;
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v21 = Irp[23];
          *(_QWORD *)(v21 - 16) = sub_1C000E430;
          *(_QWORD *)(v21 - 8) = &Event;
          *(_BYTE *)(v21 - 69) = -32;
          v11 = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), (PIRP)Irp);
          if ( v11 == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v11 = *((_DWORD *)Irp + 12);
          }
          if ( v11 >= 0 )
          {
            v11 = sub_1C0041ED0(a3);
            if ( v11 >= 0 && (*(_DWORD *)(a3 + 728) & 0x200LL) == 0 )
            {
              sub_1C0005C00((volatile signed __int32 *)a3, 4);
              _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x200uLL);
            }
          }
          goto LABEL_34;
        }
        while ( (*(_DWORD *)(v18 + 1400) & 0x100LL) != 0 )
        {
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          {
            v19 = 14;
LABEL_22:
            sub_1C0005B40(*(_QWORD *)(a3 + 864), *(_DWORD *)(v18 + 32) & 0x1F, v17, v19, Timeout);
          }
LABEL_23:
          if ( (*(_DWORD *)(v18 + 1400) & 0x100LL) != 0 )
          {
            ObfReferenceObject(*(PVOID *)(v18 + 128));
            *v16++ = *(_QWORD *)(v18 + 128);
          }
          v18 = *(_QWORD *)(v18 + 152);
          if ( !v18 )
            goto LABEL_26;
        }
        if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
          goto LABEL_23;
        v19 = 15;
        goto LABEL_22;
      }
      if ( (v9 & 0x8000000000LL) == 0 )
      {
        *(_QWORD *)(a3 + 728) = v9 | 0x8000000000LL;
        goto LABEL_6;
      }
    }
    else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      sub_1C0017CD4(*(_QWORD *)(a3 + 864), 2, 2, v7, (__int64)&unk_1C0029BA0, v8);
    }
    v11 = -1073741808;
    goto LABEL_35;
  }
  return sub_1C000C724(a3, (__int64)Irp);
}
