/*
 * XREFs of sub_1C002B6B0 @ 0x1C002B6B0
 * Callers:
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 * Callees:
 *     sub_1C0004D60 @ 0x1C0004D60 (sub_1C0004D60.c)
 *     sub_1C0008EB0 @ 0x1C0008EB0 (sub_1C0008EB0.c)
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     sub_1C0009030 @ 0x1C0009030 (sub_1C0009030.c)
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0017304 @ 0x1C0017304 (sub_1C0017304.c)
 *     sub_1C002BCB0 @ 0x1C002BCB0 (sub_1C002BCB0.c)
 */

__int64 __fastcall sub_1C002B6B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  __int64 v5; // r13
  unsigned int v6; // ebp
  signed __int32 v8; // ebx
  PVOID v9; // rcx
  __int64 result; // rax
  int v11; // edx
  _QWORD *PoolWithTag; // rdi
  PVOID v13; // rcx
  unsigned int *v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-58h]

  v4 = 0;
  v5 = a2;
  v6 = 0;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 2, 33, (__int64)&unk_1C001E198);
  }
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 544), 0, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C0009270(*(_QWORD *)(a1 + 632), a2, a3, a4, v18);
  v9 = *(PVOID *)(a1 + 232);
  if ( v9 && v9 != MmBadPointer )
    goto LABEL_12;
  if ( !v8 )
    goto LABEL_13;
  result = sub_1C002BCB0(a1);
  v6 = result;
  if ( (int)result >= 0 )
  {
LABEL_12:
    if ( v8 )
    {
      *(_BYTE *)(a1 + 548) = 1;
      sub_1C0009030(a1 + 32, a2, a3, a4);
      v14 = *(unsigned int **)(a1 + 232);
      PoolWithTag = 0LL;
      if ( v14
        && (v15 = 8LL * *v14, v15 <= 0xFFFFFFFF)
        && (int)v15 + 16 >= (unsigned int)v15
        && (PoolWithTag = sub_1C0008EB0(0xFFFFFFFFLL, (__int64)v14, (int)v15 + 16)) != 0LL )
      {
        if ( **(_DWORD **)(a1 + 232) )
        {
          do
          {
            v16 = 8LL * v4;
            ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 232) + v16 + 8));
            ++v4;
            v17 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + v16 + 8);
            *(_DWORD *)(v17 + 48) &= ~0x80u;
          }
          while ( v4 < **(_DWORD **)(a1 + 232) );
        }
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C0008F20(
            *(_QWORD *)(a1 + 632),
            4,
            4,
            36,
            (__int64)&unk_1C001E198,
            *(_QWORD *)(a1 + 32),
            v5,
            7,
            **(_DWORD **)(a1 + 232));
      }
      else
      {
        sub_1C0017304();
      }
      goto LABEL_28;
    }
LABEL_13:
    *(_BYTE *)(a1 + 548) = 0;
    sub_1C0004D60(a1 + 32);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
    if ( !PoolWithTag )
    {
      PoolWithTag = *(_QWORD **)(v5 + 56);
      goto LABEL_29;
    }
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    v13 = *(PVOID *)(a1 + 232);
    if ( v13 )
    {
      v11 = (int)MmBadPointer;
      if ( v13 != MmBadPointer )
        ExFreePoolWithTag(v13, 0);
    }
    *(_QWORD *)(a1 + 232) = MmBadPointer;
    *(_DWORD *)PoolWithTag = 0;
    PoolWithTag[1] = 0LL;
LABEL_28:
    *(_QWORD *)(v5 + 56) = PoolWithTag;
LABEL_29:
    if ( !PoolWithTag )
      v6 = -1073741670;
    goto LABEL_31;
  }
  if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
    return result;
  sub_1C000C1A0(*(_QWORD *)(a1 + 632), 2, 2, 35, (__int64)&unk_1C001E198, *(_QWORD *)(a1 + 32));
LABEL_31:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v11) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v11, 2, 37, (__int64)&unk_1C001E198);
    }
  }
  return v6;
}
