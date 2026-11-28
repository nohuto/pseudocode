/*
 * XREFs of sub_1C006E4B0 @ 0x1C006E4B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList @ 0x1C000F1D3 (RtlFreeRangeList.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C006E4B0(__int64 a1, __int64 a2)
{
  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 40));
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(a1 + 280))(
           a1,
           *(unsigned int *)(a2 + 16),
           a2 + 20,
           *(_QWORD *)(a1 + 40));
}
