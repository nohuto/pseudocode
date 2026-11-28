/*
 * XREFs of _wil::details::CallAndHandleErrorsWithReturnType_void__lambda_f3e67fc05275d420515d77cc2797670f__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0__::_1_::catch$0 @ 0x180242093
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001873C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_f3e67fc05275d420515d77cc2797670f____long___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x4E9,
                           (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
                           a4);
  return &loc_1800566AC;
}
