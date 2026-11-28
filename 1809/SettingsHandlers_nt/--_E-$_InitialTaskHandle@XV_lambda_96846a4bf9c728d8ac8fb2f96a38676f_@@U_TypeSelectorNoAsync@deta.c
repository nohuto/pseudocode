/*
 * XREFs of ??_E?$_InitialTaskHandle@XV_lambda_96846a4bf9c728d8ac8fb2f96a38676f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x180163D70
 * Callers:
 *     <none>
 * Callees:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::__PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_ @ 0x180162A10 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_180162A10.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_96846a4bf9c728d8ac8fb2f96a38676f_,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = off_180289E58;
  Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::__PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_96846a4bf9c728d8ac8fb2f96a38676f__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
