/*
 * XREFs of PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C0036030
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004FB10 (PciMemoryArbiter_DeleteOwnerRanges.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     PciFpbArbMempFreeAvailableRange @ 0x1C0036224 (PciFpbArbMempFreeAvailableRange.c)
 */

__int64 __fastcall PciFpbArbMem_FreeAvailableRangesUpstream(__int64 a1, __int64 *a2, void *a3)
{
  NTSTATUS v7; // ebx
  struct _RTL_RANGE_LIST *v8; // r14
  __int64 **v9; // rsi
  __int64 v10; // r15
  __int64 v11; // r13
  PRTL_RANGE v12; // rax
  char v13; // bl
  __int64 v14; // rax
  unsigned __int64 Start; // [rsp+20h] [rbp-60h]
  unsigned __int64 End; // [rsp+28h] [rbp-58h]
  struct _RTL_RANGE_LIST RangeList; // [rsp+40h] [rbp-40h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+60h] [rbp-20h] BYREF
  char v19; // [rsp+C8h] [rbp+48h] BYREF
  PRTL_RANGE Range; // [rsp+D8h] [rbp+58h] BYREF

  memset(&RangeList, 0, sizeof(RangeList));
  memset(&Iterator, 0, sizeof(Iterator));
  if ( (a2[24] & 2) != 0 )
    return 3221225485LL;
  RtlInitializeRangeList(&RangeList);
  v7 = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), a3);
  if ( v7 >= 0 )
  {
    v8 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
    v9 = (__int64 **)(a2 + 2);
    v10 = *(_QWORD *)(*a2 + 280);
    v11 = *(_QWORD *)(*(_QWORD *)a2[2] + 680LL);
    v7 = RtlInvertRangeList(&RangeList, v8);
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        RtlGetFirstRange(&RangeList, &Iterator, &Range);
        v12 = Range;
        if ( !Range )
          break;
        v13 = 0;
        do
        {
          End = v12->End;
          Start = v12->Start;
          v19 = 0;
          if ( (int)PciFpbArbMempFreeAvailableRange(a2, v8, v11, v10, Start, End, &v19) >= 0 && v19 )
            v13 = 1;
          RtlGetNextRange(&Iterator, &Range, 1u);
          v12 = Range;
        }
        while ( Range );
        if ( !v13 || ((*v9)[24] & 2) != 0 )
          break;
        RtlFreeRangeList(&RangeList);
        RtlInitializeRangeList(&RangeList);
        a2 = *v9;
        v8 = *(struct _RTL_RANGE_LIST **)(v11 + 40);
        v14 = **v9;
        v9 = (__int64 **)(*v9 + 2);
        v10 = *(_QWORD *)(v14 + 280);
        v11 = *(_QWORD *)(**v9 + 680);
        v7 = RtlInvertRangeList(&RangeList, v8);
        if ( v7 < 0 )
          goto LABEL_16;
      }
      v7 = 0;
    }
  }
LABEL_16:
  RtlFreeRangeList(&RangeList);
  return (unsigned int)v7;
}
