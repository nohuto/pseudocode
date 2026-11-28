/*
 * XREFs of sub_1C0009900 @ 0x1C0009900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 *     sub_1C0009B70 @ 0x1C0009B70 (sub_1C0009B70.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C00163D0 @ 0x1C00163D0 (sub_1C00163D0.c)
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 */

__int64 __fastcall sub_1C0009900(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // rdx
  __int64 v6; // rbx
  int v7; // ebp
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // r14
  char v11; // si
  KIRQL v12; // r13
  int v13; // eax
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // r9d
  __int64 v18; // r10
  __int64 v19; // rsi
  unsigned int v20; // r11d
  int v22; // [rsp+20h] [rbp-68h]

  v5 = &unk_1C001E1A8;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v5) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v5, 6, 10, (__int64)&unk_1C001E1A8);
  }
  v6 = *(_QWORD *)(a3 + 64);
  v7 = *(_DWORD *)(a2 + 48);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 24);
    if ( *(_QWORD *)(v9 + 136) )
    {
      IoDecrementKeepAliveCount(*(_QWORD *)(v9 + 96));
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 144));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 112), 0);
  v10 = 0LL;
  *(_QWORD *)(a2 + 112) = 0LL;
  v11 = 0;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 344));
  v13 = *(_DWORD *)(v6 + 1804);
  if ( v13 <= 0 )
  {
    sub_1C00163D0("Invalid InFlightIoCount");
    v13 = *(_DWORD *)(v6 + 1804);
  }
  v14 = v13 - 1;
  *(_DWORD *)(v6 + 1804) = v14;
  if ( !v14 && *(_BYTE *)(v6 + 1684) )
  {
    *(_BYTE *)(v6 + 1684) = 0;
    v11 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 344), v12);
  if ( v11 )
    sub_1C000AF70((PVOID)(v6 + 664));
  sub_1C0007E00(v6 + 32, 8, a2);
  if ( v7 >= 0 )
  {
    v18 = *(_QWORD *)(v6 + 120);
    v19 = 0LL;
    v20 = *(_DWORD *)(a3 + 8);
    if ( !v18 )
      goto LABEL_21;
    v17 = *(_DWORD *)(v6 + 128);
    v15 = 0;
    if ( !v17 )
      goto LABEL_21;
    while ( 1 )
    {
      v16 = v18 + 40LL * v15;
      if ( *(unsigned __int8 *)(v16 + 4) == v20 )
        break;
      if ( ++v15 >= v17 )
        goto LABEL_21;
    }
    v19 = v18 + 40LL * v15;
    if ( !v16 )
    {
LABEL_21:
      sub_1C0017424(v6 + 32, v20);
      if ( !v19 )
      {
LABEL_23:
        *(_QWORD *)(a2 + 56) = v10;
        goto LABEL_24;
      }
    }
    v10 = *(unsigned __int16 *)(v19 + 22);
    goto LABEL_23;
  }
LABEL_24:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C0009B70(
      *(_QWORD *)(v6 + 632),
      *(_QWORD *)(a3 + 64),
      v16,
      v17,
      v22,
      *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL),
      *(_DWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 48),
      a2,
      v7,
      *(_QWORD *)(a2 + 56));
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v15) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v15, 6, 12, (__int64)&unk_1C001E1A8);
  }
  return (unsigned int)v7;
}
