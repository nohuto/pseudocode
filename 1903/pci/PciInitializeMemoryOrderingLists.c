/*
 * XREFs of PciInitializeMemoryOrderingLists @ 0x1C0046400
 * Callers:
 *     PciBus_Start @ 0x1C0046070 (PciBus_Start.c)
 *     PciProgramMemoryArbiter @ 0x1C00562B8 (PciProgramMemoryArbiter.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     ArbAddOrdering @ 0x1C0064B38 (ArbAddOrdering.c)
 *     ArbCopyOrderingList @ 0x1C0064C58 (ArbCopyOrderingList.c)
 *     ArbInitializeOrderingList @ 0x1C0064DC4 (ArbInitializeOrderingList.c)
 *     ArbPruneOrdering @ 0x1C0065078 (ArbPruneOrdering.c)
 */

__int64 __fastcall PciInitializeMemoryOrderingLists(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v5; // r15
  _BYTE *v7; // rdx
  char v8; // al
  unsigned __int64 v9; // r8
  __int64 result; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  unsigned __int16 *v13; // rbp
  unsigned __int64 v14; // r15
  ULONGLONG v15; // rax
  ULONGLONG v16; // r12
  _QWORD *v17; // rsi
  unsigned __int64 i; // rax
  _QWORD *v19; // rdi
  unsigned __int64 j; // rax
  ULONGLONG Start; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 312);
  v5 = a3;
  if ( *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 == 2 )
    {
      v11 = *(_OWORD *)(v3 + 32);
      *(_BYTE *)(v3 + 24) = 1;
      v12 = *(_OWORD *)(v3 + 48);
      *(_OWORD *)(v3 + 72) = v11;
      *(_QWORD *)&v11 = *(_QWORD *)(v3 + 64);
      *(_OWORD *)(v3 + 88) = v12;
      *(_QWORD *)(v3 + 104) = v11;
    }
  }
  else
  {
    *(_OWORD *)(v3 + 8) = *(_OWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  memset((void *)(v3 + 32), 0, 0x28uLL);
  v8 = 0;
  if ( a2 )
  {
    v9 = a2 + 20 * v5;
    v8 = 0;
    v7 = (_BYTE *)a2;
    if ( a2 < v9 )
    {
      while ( ((*v7 - 3) & 0xFB) != 0 || (v7[2] & 4) == 0 )
      {
        v7 += 20;
        if ( (unsigned __int64)v7 >= v9 )
        {
          v8 = *(_BYTE *)(v3 + 34);
          goto LABEL_8;
        }
      }
      *(_BYTE *)(v3 + 34) = 1;
      v8 = 1;
    }
  }
LABEL_8:
  if ( !v8 )
  {
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v3 + 8);
    return 0LL;
  }
  result = ArbInitializeOrderingList(v3 + 40, v7);
  if ( (int)result >= 0 )
  {
    v13 = (unsigned __int16 *)(v3 + 56);
    result = ArbCopyOrderingList(v3 + 56, v3 + 8);
    if ( (int)result >= 0 )
    {
      result = ArbAddOrdering(v3 + 56, 0LL, -1LL);
      if ( (int)result >= 0 )
      {
        v14 = a2 + 20 * v5;
        while ( a2 < v14 )
        {
          if ( ((*(_BYTE *)a2 - 3) & 0xFB) == 0 && (*(_BYTE *)(a2 + 2) & 4) != 0 )
          {
            ++*(_WORD *)(v3 + 32);
            v15 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)a2, &Start);
            v16 = Start + v15;
            result = ArbAddOrdering(v3 + 40, Start, Start + v15 - 1);
            if ( (int)result < 0 )
              return result;
            result = ArbPruneOrdering(v3 + 56, Start, v16 - 1);
            if ( (int)result < 0 )
              return result;
          }
          a2 += 20LL;
        }
        v17 = *(_QWORD **)(a1 + 80);
        for ( i = (unsigned __int64)&v17[2 * *(unsigned __int16 *)(a1 + 72)];
              (unsigned __int64)v17 < i;
              i = *(_QWORD *)(a1 + 80) + 16LL * *(unsigned __int16 *)(a1 + 72) )
        {
          result = ArbPruneOrdering(v3 + 40, *v17, v17[1]);
          if ( (int)result < 0 )
            return result;
          v17 += 2;
        }
        v19 = *(_QWORD **)(v3 + 64);
        for ( j = (unsigned __int64)&v19[2 * *v13]; (unsigned __int64)v19 < j; j = *(_QWORD *)(v3 + 64) + 16LL * *v13 )
        {
          result = ArbAddOrdering(v3 + 40, *v19, v19[1]);
          if ( (int)result < 0 )
            return result;
          v19 += 2;
        }
        return 0LL;
      }
    }
  }
  return result;
}
