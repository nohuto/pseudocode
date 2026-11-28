/*
 * XREFs of sub_1C0063148 @ 0x1C0063148
 * Callers:
 *     sub_1C0062D60 @ 0x1C0062D60 (sub_1C0062D60.c)
 * Callees:
 *     RtlFreeRangeList @ 0x1C000F1D3 (RtlFreeRangeList.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C00638D4 @ 0x1C00638D4 (sub_1C00638D4.c)
 *     sub_1C0063A5C @ 0x1C0063A5C (sub_1C0063A5C.c)
 *     sub_1C0063B20 @ 0x1C0063B20 (sub_1C0063B20.c)
 */

NTSTATUS __fastcall sub_1C0063148(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // r14d
  NTSTATUS result; // eax
  NTSTATUS v8; // esi
  PRTL_RANGE v9; // rax
  __int64 v10; // r8
  char v11; // r14
  char v12; // bl
  int v13; // [rsp+40h] [rbp-19h] BYREF
  PRTL_RANGE Range; // [rsp+48h] [rbp-11h] BYREF
  struct _RTL_RANGE_LIST RangeList; // [rsp+50h] [rbp-9h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+70h] [rbp+17h] BYREF
  char v17; // [rsp+C0h] [rbp+67h] BYREF
  char v18; // [rsp+D8h] [rbp+7Fh] BYREF

  Range = 0LL;
  v17 = 0;
  v4 = 0;
  v18 = 0;
  v13 = 0;
  memset(&RangeList, 0, sizeof(RangeList));
  memset(&Iterator, 0, sizeof(Iterator));
  RtlInitializeRangeList(&RangeList);
  if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    return -1073741811;
  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a2 + 48));
  result = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a2 + 48), *(PRTL_RANGE_LIST *)(a2 + 40));
  if ( result >= 0 )
  {
    v8 = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a2 + 48), 0LL);
    if ( v8 >= 0 )
    {
      v8 = sub_1C00638D4(a1, a2, *a3, (unsigned int)&RangeList, (__int64)&v17, (__int64)&v18, (__int64)&v13);
      if ( v8 >= 0 )
      {
        v8 = 0;
        RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a2 + 40), &Iterator, &Range);
        v9 = Range;
        if ( !Range )
        {
LABEL_10:
          (*(void (__fastcall **)(__int64))(a2 + 168))(a2);
          v11 = v17;
          if ( v17 )
          {
            LOBYTE(v10) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1 + 240))(*(_QWORD *)(a1 + 200), 3LL, v10);
          }
          v12 = v18;
          if ( v18 )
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
          return v8;
        }
        while ( 1 )
        {
          if ( !v9->Owner )
          {
            v8 = sub_1C0063B20(*(PRTL_RANGE_LIST *)(a2 + 48));
            if ( v8 < 0 )
              break;
          }
          RtlGetNextRange(&Iterator, &Range, 1u);
          v9 = Range;
          if ( !Range )
            goto LABEL_10;
        }
      }
      v4 = v13;
    }
    RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a2 + 48));
    if ( v4 )
      sub_1C0063A5C(a1, a2, *a3, (unsigned int)(v4 - 1));
    goto LABEL_20;
  }
  return result;
}
