/*
 * XREFs of sub_1C0052B90 @ 0x1C0052B90
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList @ 0x1C000F1D3 (RtlFreeRangeList.c)
 */

__int64 __fastcall sub_1C0052B90(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 312);
  v3 = *(void **)(v1 + 88);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  *(_DWORD *)(v1 + 80) = 0;
  *(_QWORD *)(v1 + 88) = 0LL;
  v4 = *(void **)(v1 + 104);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  *(_OWORD *)(v1 + 72) = 0LL;
  *(_OWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_BYTE *)(v1 + 24) = 0;
  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 40));
  v5 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
  result = 0LL;
  *(_QWORD *)(a1 + 48) = v5;
  return result;
}
