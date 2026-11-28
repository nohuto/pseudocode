/*
 * XREFs of std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x1802535D4
 * Callers:
 *     std::_Make_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x1802537B4 (std--_Make_heap_TaihangCore--UDXENTRY_____ptr64___int64_TaihangCore--UDXENTRY__lambda_34669804b8.c)
 *     std::_Sort_heap_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253CA4 (std--_Sort_heap_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 i; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx

  v5 = 2 * a2 + 2;
  for ( i = a2; v5 < a3; v5 = 2 * v7 + 2 )
  {
    v7 = v5 - 1;
    if ( *(_DWORD *)(60 * v5 + a1) <= *(_DWORD *)(60 * v5 + a1 - 60) )
      v7 = v5;
    v8 = 60 * a2;
    a2 = v7;
    *(_OWORD *)(v8 + a1) = *(_OWORD *)(60 * v7 + a1);
    *(_OWORD *)(v8 + a1 + 16) = *(_OWORD *)(60 * v7 + a1 + 16);
    *(_OWORD *)(v8 + a1 + 32) = *(_OWORD *)(60 * v7 + a1 + 32);
    *(_QWORD *)(v8 + a1 + 48) = *(_QWORD *)(60 * v7 + a1 + 48);
    *(_DWORD *)(v8 + a1 + 56) = *(_DWORD *)(60 * v7 + a1 + 56);
  }
  if ( v5 == a3 )
  {
    v9 = 60 * a2;
    a2 = a3 - 1;
    *(_OWORD *)(v9 + a1) = *(_OWORD *)(60 * a3 + a1 - 60);
    *(_OWORD *)(v9 + a1 + 16) = *(_OWORD *)(60 * a3 + a1 - 44);
    *(_OWORD *)(v9 + a1 + 32) = *(_OWORD *)(60 * a3 + a1 - 28);
    *(_QWORD *)(v9 + a1 + 48) = *(_QWORD *)(60 * a3 + a1 - 12);
    *(_DWORD *)(v9 + a1 + 56) = *(_DWORD *)(60 * a3 + a1 - 4);
  }
  return std::_Push_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
           a1,
           a2,
           i);
}
