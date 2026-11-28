/*
 * XREFs of sub_1C0019440 @ 0x1C0019440
 * Callers:
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 *     DeferredRoutine @ 0x1C0019240 (DeferredRoutine.c)
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C001592C @ 0x1C001592C (sub_1C001592C.c)
 */

char __fastcall sub_1C0019440(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char v5; // bl
  __int64 v6; // rbp
  PIRP Irp; // rsi
  unsigned int v8; // ebp
  __m128 *PoolWithTag; // rax
  __m128 *v10; // r14
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, __int64, __int64); // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  v6 = sub_1C000AE40(v2 + 32, *(_DWORD *)(a1 + 8));
  if ( v6 )
  {
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 32) + 76LL), 0);
    if ( Irp )
    {
      v8 = *(unsigned __int16 *)(v6 + 20);
      PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x43646948u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
        sub_1C00104C0(PoolWithTag, 0, v8);
      *((_QWORD *)Irp + 14) = v10;
      if ( v10 )
      {
        v11 = *((_QWORD *)Irp + 23);
        if ( !**(_BYTE **)(v2 + 136) )
        {
          v10->m128_i8[0] = 0;
          ++*((_QWORD *)Irp + 14);
          --v8;
        }
        *(_BYTE *)(v11 - 72) = 15;
        *(_DWORD *)(v11 - 48) = 720907;
        v12 = sub_1C00191C0;
        *(_DWORD *)(v11 - 64) = v8;
        v13 = *((_QWORD *)Irp + 23);
        *((_DWORD *)Irp + 12) = -1073741637;
        if ( !a2 )
          v12 = sub_1C0018FD0;
        *(_QWORD *)(v13 - 16) = v12;
        *(_QWORD *)(v13 - 8) = a1;
        *(_BYTE *)(v13 - 69) = -32;
        v14 = sub_1C0003880(*(_QWORD *)(v2 + 32), (ULONG_PTR)Irp);
        if ( v14 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          LOBYTE(v15) = 2;
          sub_1C000A390(*(_QWORD *)(v2 + 632), v15, 5, 13, (__int64)&unk_1C001F448, *(_QWORD *)(v2 + 32), v14);
        }
        return 1;
      }
    }
    else
    {
      sub_1C001592C();
    }
  }
  return v5;
}
