/*
 * XREFs of ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ @ 0x1803DE81C
 * Callers:
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664ddd3___ @ 0x1803D52C8 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664dd.c)
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d27793d___ @ 0x180495768 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_de57622846de244db6aba53b1d2779.c)
 * Callees:
 *     ??$reset_array@Ucom_unknown_deleter@details@wil@@@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@AEAAXAEBUcom_unknown_deleter@details@1@@Z @ 0x1803D5BD0 (--$reset_array@Ucom_unknown_deleter@details@wil@@@-$unique_any_array_ptr@PEAUIInspectable@@U-$fu.c)
 */

void __fastcall wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(
        __int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset_array<wil::details::com_unknown_deleter>(a1);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
