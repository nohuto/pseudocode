/*
 * XREFs of sub_1C00060F0 @ 0x1C00060F0
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 *     sub_1C00065E0 @ 0x1C00065E0 (sub_1C00065E0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C001592C @ 0x1C001592C (sub_1C001592C.c)
 *     sub_1C001D3DC @ 0x1C001D3DC (sub_1C001D3DC.c)
 *     sub_1C001D4B8 @ 0x1C001D4B8 (sub_1C001D4B8.c)
 */

__int64 __fastcall sub_1C00060F0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v6; // edx
  KIRQL v7; // r13
  NTSTATUS v8; // edi
  __int64 v9; // r14
  __int64 **v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  PIRP Irp; // rax
  int v14; // edx
  _IRP *v15; // r15
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  char v22; // al
  int v23; // edx
  int RemlockSize; // [rsp+20h] [rbp-68h]

  v4 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 10, 25, (__int64)&unk_1C001F9D8);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 226);
  if ( *((_BYTE *)a1 + 1816) == 1 )
  {
    v8 = -1073741823;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v6) = 3;
      sub_1C0005FC0(
        a1[75],
        v6,
        10,
        26,
        (__int64)&unk_1C001F9D8,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        1);
    }
    sub_1C001D3DC(a1);
    goto LABEL_34;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v6) = 4;
    sub_1C00065E0(
      a1[75],
      v6,
      10,
      27,
      (__int64)&unk_1C001F9D8,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3);
  }
  v9 = a3 + 168;
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a3 + 120) = v4;
  v10 = (__int64 **)a1[229];
  if ( *v10 != a1 + 228 )
    goto LABEL_39;
  *(_QWORD *)v9 = a1 + 228;
  *(_QWORD *)(a3 + 176) = v10;
  *v10 = (__int64 *)v9;
  a1[229] = v9;
  v11 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)sub_1C0005D60);
  if ( v11 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), v11);
    v8 = -1073741808;
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      goto LABEL_26;
    LOBYTE(v6) = 2;
    sub_1C0005FC0(
      a1[75],
      v6,
      10,
      28,
      (__int64)&unk_1C001F9D8,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3,
      16);
LABEL_24:
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v12) = 2;
      sub_1C00065E0(
        a1[75],
        v12,
        10,
        32,
        (__int64)&unk_1C001F9D8,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3);
    }
LABEL_26:
    v18 = *(_QWORD *)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) == v9 )
    {
      v19 = *(_QWORD **)(a3 + 176);
      if ( *v19 == v9 )
      {
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
LABEL_34:
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 226, v7);
        goto LABEL_35;
      }
    }
LABEL_39:
    __fastfail(3u);
  }
  if ( *((_BYTE *)a1 + 1800) != 1 || a1[230] )
  {
    v8 = 259;
    goto LABEL_34;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76) - 1, 0);
  v15 = Irp;
  if ( !Irp )
  {
    v8 = -1073741670;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v14) = 2;
      sub_1C0005FC0(
        a1[75],
        v14,
        10,
        29,
        (__int64)&unk_1C001F9D8,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        154);
    }
    sub_1C001592C((unsigned int)(*(char *)(*a1 + 76) - 1));
    goto LABEL_24;
  }
  v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 71), Irp, File, 1u, 0x20u);
  if ( v8 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C001D4B8(
        a1[75],
        *(_QWORD *)(v4 + 64),
        v16,
        v17,
        RemlockSize,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        v8,
        a1[230]);
    IoFreeIrp(v15);
    goto LABEL_24;
  }
  v20 = *((_QWORD *)v15 + 23);
  *(_BYTE *)(v20 - 72) = 15;
  *(_DWORD *)(v20 - 48) = 721459;
  v21 = *((_QWORD *)v15 + 23);
  *(_QWORD *)(v21 - 16) = &sub_1C001CE10;
  *(_QWORD *)(v21 - 8) = a1;
  *(_BYTE *)(v21 - 69) = -32;
  *((_QWORD *)v15 + 15) = 0LL;
  a1[230] = (__int64)v15;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 226, v7);
  v22 = sub_1C0003880(*a1, (ULONG_PTR)v15);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v23) = 4;
    sub_1C0005FC0(
      a1[75],
      v23,
      10,
      31,
      (__int64)&unk_1C001F9D8,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      (char)v15,
      v22);
  }
  v8 = 259;
LABEL_35:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v23) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v23, 10, 33, (__int64)&unk_1C001F9D8);
  }
  return (unsigned int)v8;
}
