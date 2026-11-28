/*
 * XREFs of sub_1C0028460 @ 0x1C0028460
 * Callers:
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00086F0 @ 0x1C00086F0 (sub_1C00086F0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C0028460(__int64 a1, __int64 a2)
{
  __m128 *PoolWithTag; // rax
  int v5; // edx
  __m128 *v6; // rbx
  _DEVICE_OBJECT *v7; // rcx
  PIO_WORKITEM WorkItem; // rax
  int v9; // r9d
  PIRP Irp; // rax
  int v11; // edx
  int v12; // r9d
  __int64 v13; // rcx
  PIO_WORKITEM v14; // rax
  PIRP v15; // rax
  int v16; // eax
  int v17; // edx
  unsigned int v18; // esi
  __int64 result; // rax

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, 0x68uLL, 0x43627355u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = 61;
    goto LABEL_16;
  }
  sub_1C000D000(PoolWithTag, 0, 0x68uLL);
  v7 = *(_DEVICE_OBJECT **)(a2 + 224);
  *(_QWORD *)(a2 + 384) = v6;
  WorkItem = IoAllocateWorkItem(v7);
  v6->m128_u64[1] = (unsigned __int64)WorkItem;
  if ( !WorkItem )
  {
    v9 = 62;
LABEL_16:
    LOBYTE(v5) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v5, 8, v9, (__int64)&unk_1C00154B8);
    return 3221225626LL;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v6[2].m128_u64[1] = (unsigned __int64)Irp;
  if ( !Irp )
  {
    v12 = 63;
LABEL_6:
    v13 = *(_QWORD *)(a2 + 392);
LABEL_7:
    LOBYTE(v11) = 2;
    sub_1C00066F0(v13, v11, 8, v12, (__int64)&unk_1C00154B8, -1073741670);
    return 3221225626LL;
  }
  v14 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a2 + 224));
  v6[5].m128_u64[0] = (unsigned __int64)v14;
  if ( !v14 )
  {
    v13 = *(_QWORD *)(a1 + 1368);
    v12 = 64;
    goto LABEL_7;
  }
  v15 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v6[4].m128_u64[1] = (unsigned __int64)v15;
  if ( !v15 )
  {
    v12 = 65;
    goto LABEL_6;
  }
  v16 = sub_1C00086F0(*(PVOID *)(a1 + 1344), (__m128 *)v6[4].m128_u64);
  v18 = v16;
  if ( v16 >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)v6);
    v6[3].m128_i16[5] = 0;
    result = 0LL;
    v6[3].m128_i8[8] = 0;
  }
  else
  {
    LOBYTE(v17) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v17, 8, 66, (__int64)&unk_1C00154B8, v16);
    return v18;
  }
  return result;
}
