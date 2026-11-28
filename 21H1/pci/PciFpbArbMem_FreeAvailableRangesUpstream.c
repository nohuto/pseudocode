/*
 * XREFs of PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C0060D04
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C00545F0 (PciMemoryArbiter_DeleteOwnerRanges.c)
 * Callees:
 *     PciFpbArbMempFreeAvailableRange @ 0x1C00614F4 (PciFpbArbMempFreeAvailableRange.c)
 */

__int64 __fastcall PciFpbArbMem_FreeAvailableRangesUpstream(__int64 a1, __int64 a2, void *a3)
{
  int v3; // eax
  _QWORD **v5; // rdi
  NTSTATUS v8; // ebx
  struct _RTL_RANGE_LIST *v9; // r14
  PRTL_RANGE v10; // rax
  char v11; // bl
  __int64 v12; // r15
  __int64 v13; // r13
  unsigned __int64 Start; // [rsp+20h] [rbp-39h]
  unsigned __int64 End; // [rsp+28h] [rbp-31h]
  _QWORD **v16; // [rsp+40h] [rbp-19h]
  struct _RTL_RANGE_LIST RangeList; // [rsp+48h] [rbp-11h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+68h] [rbp+Fh] BYREF
  char v19; // [rsp+C8h] [rbp+6Fh] BYREF
  PRTL_RANGE Range; // [rsp+D8h] [rbp+7Fh] BYREF

  Range = 0LL;
  v3 = *(_DWORD *)(a2 + 192);
  v5 = (_QWORD **)a2;
  memset(&RangeList, 0, sizeof(RangeList));
  memset(&Iterator, 0, sizeof(Iterator));
  if ( (v3 & 2) != 0 )
    return 3221225485LL;
  RtlInitializeRangeList(&RangeList);
  v8 = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), a3);
  if ( v8 >= 0 )
  {
    v9 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
    while ( 1 )
    {
      v16 = v5 + 2;
      v12 = (*v5)[35];
      v13 = *(_QWORD *)(*v5[2] + 680LL);
      v8 = RtlInvertRangeList(&RangeList, v9);
      if ( v8 < 0 )
        break;
      RtlGetFirstRange(&RangeList, &Iterator, &Range);
      v10 = Range;
      if ( !Range )
        goto LABEL_16;
      v11 = 0;
      do
      {
        End = v10->End;
        Start = v10->Start;
        v19 = 0;
        if ( (int)PciFpbArbMempFreeAvailableRange(v5, v9, v13, v12, Start, End, &v19) >= 0 && v19 )
          v11 = 1;
        RtlGetNextRange(&Iterator, &Range, 1u);
        v10 = Range;
      }
      while ( Range );
      if ( !v11 || ((*v16)[24] & 2) != 0 )
      {
LABEL_16:
        v8 = 0;
        break;
      }
      RtlFreeRangeList(&RangeList);
      RtlInitializeRangeList(&RangeList);
      v9 = *(struct _RTL_RANGE_LIST **)(v13 + 40);
      v5 = (_QWORD **)*v16;
    }
  }
  RtlFreeRangeList(&RangeList);
  return (unsigned int)v8;
}
