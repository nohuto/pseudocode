/*
 * XREFs of sub_1C0006AB0 @ 0x1C0006AB0
 * Callers:
 *     sub_1C0001790 @ 0x1C0001790 (sub_1C0001790.c)
 * Callees:
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 *     sub_1C000B470 @ 0x1C000B470 (sub_1C000B470.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 *     sub_1C00144F0 @ 0x1C00144F0 (sub_1C00144F0.c)
 *     sub_1C00146E8 @ 0x1C00146E8 (sub_1C00146E8.c)
 *     sub_1C0021630 @ 0x1C0021630 (sub_1C0021630.c)
 */

__int64 __fastcall sub_1C0006AB0(char *PeekContext, _IRP *Irp)
{
  __int64 v2; // rdi
  int v5; // edx
  _QWORD *v6; // rcx
  KIRQL v7; // dl
  char v8; // bl
  KIRQL v9; // al
  _DWORD *v10; // r9
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // ebp
  int v17; // edx
  int v18; // edx
  int v19; // [rsp+20h] [rbp-28h]

  v2 = *((_QWORD *)PeekContext + 29);
  sub_1C0005790(*(_QWORD *)(v2 + 1368), 4u, 7u, 0x17u, (__int64)&unk_1C0015288);
  v6 = *(_QWORD **)(*((_QWORD *)Irp + 23) + 32LL);
  if ( !v6 )
  {
    LOBYTE(v5) = 4;
    sub_1C0005520(*(_QWORD *)(v2 + 1368), v5, 7, 24, (__int64)&unk_1C0015288, (char)Irp);
    v16 = -1073741224;
LABEL_25:
    sub_1C00146E8(*(_QWORD *)(v2 + 1368), v13, v14, v15, v19, *((_QWORD *)PeekContext + 28), (char)Irp, v16);
    sub_1C0003E80(v2, v16, Irp);
    return v16;
  }
  if ( !*v6 )
  {
    sub_1C0005790(*(_QWORD *)(v2 + 1368), 4u, 7u, 0x19u, (__int64)&unk_1C0015288);
    v16 = -1073741224;
    goto LABEL_25;
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 696));
  if ( *((char **)PeekContext + 23) != PeekContext + 184 || PeekContext[118] )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 696), v7);
    v16 = -2147483631;
    LOBYTE(v18) = 2;
    sub_1C001133C(
      *(_QWORD *)(v2 + 1368),
      v18,
      7,
      26,
      (__int64)&unk_1C0015288,
      *((_QWORD *)PeekContext + 28),
      (char)Irp,
      17);
    goto LABEL_25;
  }
  PeekContext[118] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 696), v7);
  if ( !*(_BYTE *)(v2 + 1362) )
  {
    IoCsqInsertIrp((PIO_CSQ)(PeekContext + 120), Irp, 0LL);
    if ( *(_BYTE *)(v2 + 1376) != 1 )
    {
      v8 = 1;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 696));
      v10 = *(_DWORD **)(v2 + 128);
      v11 = 0LL;
      if ( *v10 )
      {
        while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v10[2 * v11 + 2] + 64LL) + 304LL) & 0x17) != 0 )
        {
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= *v10 )
            goto LABEL_12;
        }
        v8 = 0;
      }
LABEL_12:
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 696), v9);
      if ( !v8 )
        return 259LL;
      if ( !KeGetCurrentIrql() )
      {
        sub_1C0021630(v2, 0LL);
        return 259LL;
      }
      if ( (int)sub_1C000ABD0(v2, sub_1C0021630, 0LL) >= 0 )
        return 259LL;
      LOBYTE(v17) = 2;
      sub_1C0005520(*(_QWORD *)(v2 + 1368), v17, 7, 64, (__int64)&unk_1C0015288, *(_QWORD *)(v2 + 32));
    }
    sub_1C000B470(PeekContext);
    return 259LL;
  }
  result = sub_1C00144F0(PeekContext, v2, Irp);
  v16 = result;
  if ( (_DWORD)result != 259 )
    goto LABEL_25;
  return result;
}
