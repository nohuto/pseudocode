/*
 * XREFs of sub_1C00068C0 @ 0x1C00068C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00090D0 @ 0x1C00090D0 (sub_1C00090D0.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 *     sub_1C0014234 @ 0x1C0014234 (sub_1C0014234.c)
 */

__int64 __fastcall sub_1C00068C0(__int64 a1, _DWORD *a2, __int64 a3)
{
  char v5; // r15
  int v6; // esi
  KIRQL v7; // bp
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // edx
  _QWORD *PoolWithTag; // rbx
  KIRQL v13; // bp
  __int64 v15; // r8
  unsigned int v16; // esi
  int v17; // eax
  int v18; // edx
  __int64 v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+28h] [rbp-30h]
  __int64 v21; // [rsp+30h] [rbp-28h]

  v5 = 0;
  sub_1C0005870(*(_QWORD *)(a3 + 1368), 4u, 7u, 0x1Cu, (__int64)&unk_1C0015288, *(_QWORD *)(a3 + 32), a2[12]);
  v6 = a2[12];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 696));
  LODWORD(v21) = *(_DWORD *)(a3 + 688);
  sub_1C0005690(*(_QWORD *)(a3 + 1368), 4u, 7u, 0x37u, (__int64)&unk_1C0015288, *(_QWORD *)(a3 + 32), v21, 3);
  if ( *(_DWORD *)(a3 + 688) == 5 )
  {
    *(_DWORD *)(a3 + 688) = 3;
    KeSetEvent((PRKEVENT)(a3 + 872), 0, 0);
  }
  *(_DWORD *)(a3 + 688) = 3;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 696), v7);
  LOBYTE(v8) = 4;
  LODWORD(v19) = *(_DWORD *)(a3 + 4);
  sub_1C00066F0(*(_QWORD *)(a3 + 1368), v8, 7, 29, (__int64)&unk_1C0015288, v19);
  v9 = sub_1C00036A0((POWER_STATE)1, 0LL, 0LL, a3);
  if ( v9 != 259 && v9 != -2147483631 )
  {
    LODWORD(v20) = v9;
    LOBYTE(v10) = 2;
    sub_1C00066F0(*(_QWORD *)(a3 + 1368), v10, 8, 30, (__int64)&unk_1C0015288, v20);
    v16 = -1073741670;
    goto LABEL_18;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x43627355u);
  if ( !PoolWithTag )
  {
    v16 = -1073741670;
    LODWORD(v20) = -1073741670;
    LOBYTE(v11) = 2;
    sub_1C00066F0(*(_QWORD *)(a3 + 1368), v11, 8, 31, (__int64)&unk_1C0015288, v20);
    goto LABEL_18;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  *((_DWORD *)PoolWithTag + 2) = v6;
  PoolWithTag[2] = a2;
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 312)) )
  {
    *(_DWORD *)(a3 + 1228) |= 0x10u;
LABEL_7:
    *(_QWORD *)(a3 + 1232) = PoolWithTag;
    PoolWithTag = 0LL;
    goto LABEL_8;
  }
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 416)) )
  {
    *(_DWORD *)(a3 + 1228) |= 0x20u;
    goto LABEL_7;
  }
  v5 = 1;
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v13);
  if ( !v5 )
    return 3221225494LL;
  v17 = sub_1C000ABD0(a3, sub_1C0009270, PoolWithTag);
  v16 = v17;
  if ( v17 >= 0 )
    return 3221225494LL;
  LODWORD(v20) = v17;
  LOBYTE(v18) = 2;
  sub_1C00066F0(*(_QWORD *)(a3 + 1368), v18, 8, 32, (__int64)&unk_1C0015288, v20);
  ExFreePoolWithTag(PoolWithTag, 0x43627355u);
LABEL_18:
  if ( !*(_BYTE *)(a3 + 1362) || *(_DWORD *)(a3 + 576) == 2 )
    sub_1C00090D0(a3, v16);
  LOBYTE(v15) = 1;
  sub_1C0014234(a3, 0LL, v15);
  KeSetEvent((PRKEVENT)(a3 + 960), 0, 0);
  sub_1C00031C0(a3, (__int64)a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
  return 3221225494LL;
}
