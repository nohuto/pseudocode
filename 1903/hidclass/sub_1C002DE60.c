/*
 * XREFs of sub_1C002DE60 @ 0x1C002DE60
 * Callers:
 *     sub_1C000D960 @ 0x1C000D960 (sub_1C000D960.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000DB20 @ 0x1C000DB20 (sub_1C000DB20.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 *     sub_1C0019F2C @ 0x1C0019F2C (sub_1C0019F2C.c)
 */

__int64 __fastcall sub_1C002DE60(__int64 a1, __int64 a2)
{
  char *v3; // rax
  char *v4; // rsi
  unsigned int v5; // eax
  unsigned int v6; // ebp
  __m128 *PoolWithTag; // rax
  __int64 v8; // rbx
  int v9; // ebx
  int v10; // edx
  unsigned __int16 v11; // ax
  unsigned int v12; // r14d
  __m128 *v13; // rax
  __m128 *v14; // rbp
  unsigned int v16; // [rsp+80h] [rbp+18h] BYREF

  v3 = sub_1C000AEB0(a1, a2);
  v4 = v3;
  if ( !v3 )
  {
    v9 = -1073741668;
    goto LABEL_26;
  }
  v5 = *((_DWORD *)v3 + 66);
  v16 = v5;
  if ( !v5 )
  {
    v9 = -1073741438;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0013550(*(_QWORD *)(a1 + 600), 2, 2, 15, (__int64)&unk_1C001F528, *(_QWORD *)a1, 0, 130);
    sub_1C0019F2C();
    goto LABEL_26;
  }
  v6 = v5;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x43646948u);
  v8 = (__int64)PoolWithTag;
  if ( PoolWithTag )
    sub_1C00104C0(PoolWithTag, 0, v6);
  *((_QWORD *)v4 + 35) = v8;
  if ( !v8 )
  {
    *((_QWORD *)v4 + 35) = MmBadPointer;
    v9 = -1073741670;
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return (unsigned int)v9;
    sub_1C000A390(*(_QWORD *)(a1 + 600), 2, 2, 13, (__int64)&unk_1C001F528, *(_QWORD *)a1, 154);
    goto LABEL_26;
  }
  v9 = sub_1C000DB20(a1, *(_DWORD *)v4, v8, &v16);
  if ( v9 < 0 )
    goto LABEL_26;
  v10 = 5 * *((_DWORD *)v4 + 1);
  v11 = *(_WORD *)(*(_QWORD *)(a1 + 88) + 40LL * *((unsigned int *)v4 + 1) + 20);
  if ( v11 )
  {
    if ( v4[268] )
    {
      *((_QWORD *)v4 + 36) = MmBadPointer;
      *(_BYTE *)(a1 + 340) = 0;
    }
    else
    {
      v12 = v11;
      v13 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x43646948u);
      v14 = v13;
      if ( v13 )
        sub_1C00104C0(v13, 0, v12);
      *((_QWORD *)v4 + 36) = v14;
      if ( !v14 )
        v9 = -1073741670;
      *(_BYTE *)(a1 + 340) = 0;
    }
  }
  else
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v10) = 4;
      sub_1C000C1A0(*(_QWORD *)(a1 + 600), v10, 2, 14, (__int64)&unk_1C001F528, *(_QWORD *)a1);
    }
    *((_QWORD *)v4 + 36) = MmBadPointer;
  }
  if ( v9 < 0 )
  {
LABEL_26:
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(*(_QWORD *)(a1 + 600), 2, 2, 16, (__int64)&unk_1C001F528, *(_QWORD *)a1, v9);
  }
  return (unsigned int)v9;
}
