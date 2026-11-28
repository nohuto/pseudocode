/*
 * XREFs of std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253B0C
 * Callers:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253B0C (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 *     ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180254E74 (-GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV-$vector@UUDXENTRY@TaihangCore@@V-$allo.c)
 * Callees:
 *     std::_Insertion_sort1_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182__TaihangCore::UDXENTRY_ @ 0x1802536BC (std--_Insertion_sort1_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182__.c)
 *     std::_Make_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x1802537B4 (std--_Make_heap_TaihangCore--UDXENTRY_____ptr64___int64_TaihangCore--UDXENTRY__lambda_34669804b8.c)
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253B0C (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 *     std::_Sort_heap_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253CA4 (std--_Sort_heap_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 *     std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253DC4 (std--_Unguarded_partition_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f91.c)
 */

unsigned __int64 __fastcall std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  __int64 v6; // r9
  __int64 v7; // rbp
  __int64 v8; // rsi
  unsigned __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]

  v4 = a2;
  v6 = a2 - a1;
  v7 = a3;
  v8 = a1;
  result = (unsigned __int64)(a2 - a1 + ((unsigned __int128)((a2 - a1) * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
  v10 = (a2 - a1) / 60;
  if ( v10 <= 32 )
    goto LABEL_11;
  do
  {
    if ( v7 <= 0 )
      break;
    LOBYTE(v6) = a4;
    std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
      &v12,
      v8,
      v4,
      v6);
    LOBYTE(v11) = a4;
    v7 = v7 / 2 / 2 + v7 / 2;
    if ( (v12 - v8) / 60 >= (v4 - v13) / 60 )
    {
      std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___(v13, v4, v7, v11);
      v4 = v12;
    }
    else
    {
      std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___(v8, v12, v7, v11);
      v8 = v13;
    }
    result = 0x8888888888888889uLL * (v4 - v8);
    v10 = (v4 - v8) / 60 + v4 - v8;
  }
  while ( v10 > 32 );
  if ( v10 <= 32 )
  {
LABEL_11:
    if ( v10 > 1 )
      return std::_Insertion_sort1_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182__TaihangCore::UDXENTRY_(
               v8,
               v4);
  }
  else
  {
    if ( (v4 - v8) / 60 > 1 )
      std::_Make_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
        v8,
        v4);
    LOBYTE(a3) = a4;
    return std::_Sort_heap_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(v8, v4, a3);
  }
  return result;
}
