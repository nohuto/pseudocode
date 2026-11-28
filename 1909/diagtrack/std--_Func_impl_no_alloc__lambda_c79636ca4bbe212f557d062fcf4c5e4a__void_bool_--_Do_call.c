/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c79636ca4bbe212f557d062fcf4c5e4a__void_bool_::_Do_call @ 0x18011C000
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_c79636ca4bbe212f557d062fcf4c5e4a__void_bool_::_Do_call(
        __int64 a1,
        _BYTE *a2)
{
  if ( *a2 )
    wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 72LL), a2);
}
