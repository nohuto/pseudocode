/*
 * XREFs of std::_Push_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x1802539AC
 * Callers:
 *     std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253558 (std--_Adjust_heap_TaihangCore--UDXENTRY_____ptr64___int64_TaihangCore--UDXENTRY__lambda_34669804.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Push_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r11
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 result; // rax

  v4 = a2;
  if ( a3 < a2 )
  {
    do
    {
      v6 = 60 * ((v4 - 1) / 2);
      v7 = (v4 - 1) / 2;
      if ( *(_DWORD *)(v6 + a1) <= *(_DWORD *)a4 )
        break;
      v8 = 60 * v4;
      v4 = (v4 - 1) / 2;
      *(_OWORD *)(v8 + a1) = *(_OWORD *)(v6 + a1);
      *(_OWORD *)(v8 + a1 + 16) = *(_OWORD *)(v6 + a1 + 16);
      *(_OWORD *)(v8 + a1 + 32) = *(_OWORD *)(v6 + a1 + 32);
      *(_QWORD *)(v8 + a1 + 48) = *(_QWORD *)(v6 + a1 + 48);
      *(_DWORD *)(v8 + a1 + 56) = *(_DWORD *)(v6 + a1 + 56);
    }
    while ( a3 < v7 );
  }
  v9 = 60 * v4;
  *(_OWORD *)(v9 + a1) = *(_OWORD *)a4;
  *(_OWORD *)(v9 + a1 + 16) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(v9 + a1 + 32) = *(_OWORD *)(a4 + 32);
  *(_QWORD *)(v9 + a1 + 48) = *(_QWORD *)(a4 + 48);
  result = *(unsigned int *)(a4 + 56);
  *(_DWORD *)(v9 + a1 + 56) = result;
  return result;
}
