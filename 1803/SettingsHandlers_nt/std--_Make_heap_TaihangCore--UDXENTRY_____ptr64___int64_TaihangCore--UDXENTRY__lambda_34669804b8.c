/*
 * XREFs of std::_Make_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253728
 * Callers:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253A6C (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 * Callees:
 *     std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253558 (std--_Adjust_heap_TaihangCore--UDXENTRY_____ptr64___int64_TaihangCore--UDXENTRY__lambda_34669804.c)
 */

__int64 __fastcall std::_Make_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbp
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi

  v3 = (a2 - a1) / 60;
  result = v3 / 2;
  v5 = v3 / 2;
  if ( v3 / 2 > 0 )
  {
    v6 = a1 + 60 * result;
    do
    {
      v6 -= 60LL;
      result = std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
                 a1,
                 --v5,
                 v3);
    }
    while ( v5 > 0 );
  }
  return result;
}
