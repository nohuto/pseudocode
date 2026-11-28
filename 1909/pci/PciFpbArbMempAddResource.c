/*
 * XREFs of PciFpbArbMempAddResource @ 0x1C005B440
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C005B220 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000D6C3 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciFpbArbMempResourcesProgramToFpb @ 0x1C005BA64 (PciFpbArbMempResourcesProgramToFpb.c)
 *     PciFpbArbMempResourcesRevertFromFpb @ 0x1C005BBE0 (PciFpbArbMempResourcesRevertFromFpb.c)
 *     PciFpbArbMempUpdateUnavailableRange @ 0x1C005BCA0 (PciFpbArbMempUpdateUnavailableRange.c)
 */

NTSTATUS __fastcall PciFpbArbMempAddResource(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // r14d
  NTSTATUS result; // eax
  NTSTATUS updated; // esi
  PRTL_RANGE v9; // rax
  __int64 v10; // r8
  char v11; // r14
  char v12; // bl
  ULONGLONG Start; // [rsp+40h] [rbp-19h] BYREF
  PRTL_RANGE Range; // [rsp+48h] [rbp-11h] BYREF
  struct _RTL_RANGE_LIST RangeList; // [rsp+50h] [rbp-9h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+70h] [rbp+17h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+7Fh] BYREF

  memset(&RangeList, 0, sizeof(RangeList));
  memset(&Iterator, 0, sizeof(Iterator));
  v6 = 0;
  LOBYTE(v17) = 0;
  LODWORD(Start) = 0;
  LOBYTE(v18) = 0;
  RtlInitializeRangeList(&RangeList);
  if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    return -1073741811;
  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a2 + 48));
  result = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a2 + 48), *(PRTL_RANGE_LIST *)(a2 + 40));
  if ( result >= 0 )
  {
    updated = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a2 + 48), 0LL);
    if ( updated >= 0 )
    {
      updated = PciFpbArbMempResourcesProgramToFpb(
                  a1,
                  a2,
                  *a3,
                  (int)&RangeList,
                  (__int64)&v17,
                  (__int64)&v18,
                  (ULONGLONG)&Start);
      if ( updated >= 0 )
      {
        updated = 0;
        RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a2 + 40), &Iterator, &Range);
        v9 = Range;
        if ( !Range )
        {
LABEL_10:
          (*(void (__fastcall **)(__int64))(a2 + 168))(a2);
          v11 = v17;
          if ( (_BYTE)v17 )
          {
            LOBYTE(v10) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1 + 240))(*(_QWORD *)(a1 + 200), 3LL, v10);
          }
          v12 = v18;
          if ( (_BYTE)v18 )
          {
            LOBYTE(v10) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1 + 240))(*(_QWORD *)(a1 + 200), 2LL, v10);
          }
          if ( v11 || v12 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 196), 2u);
            IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(*(_QWORD *)a1 + 280LL));
          }
LABEL_20:
          RtlFreeRangeList(&RangeList);
          return updated;
        }
        while ( 1 )
        {
          if ( !v9->Owner )
          {
            updated = PciFpbArbMempUpdateUnavailableRange(*(PRTL_RANGE_LIST *)(a2 + 48));
            if ( updated < 0 )
              break;
          }
          RtlGetNextRange(&Iterator, &Range, 1u);
          v9 = Range;
          if ( !Range )
            goto LABEL_10;
        }
      }
      v6 = Start;
    }
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a2 + 48));
    if ( v6 )
      PciFpbArbMempResourcesRevertFromFpb(a1, a2, *a3, (unsigned int)(v6 - 1));
    goto LABEL_20;
  }
  return result;
}
