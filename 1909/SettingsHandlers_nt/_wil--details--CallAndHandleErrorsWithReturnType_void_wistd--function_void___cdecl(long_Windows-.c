/*
 * XREFs of _wil::details::CallAndHandleErrorsWithReturnType_void_wistd::function_void___cdecl(long_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_____)__long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0__::_1_::catch$0 @ 0x18002E294
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B0C30 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall wil::details::CallAndHandleErrorsWithReturnType_void_wistd::function_void___cdecl_long_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation________long___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x4E7,
                           (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           a4);
  return &loc_18002E284;
}
