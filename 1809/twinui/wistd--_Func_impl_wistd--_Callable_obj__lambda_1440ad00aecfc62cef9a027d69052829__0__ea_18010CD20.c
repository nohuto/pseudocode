/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_1440ad00aecfc62cef9a027d69052829__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18010CD20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18041FB28 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_1440ad00aecfc62cef9a027d69052829__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r8

  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McTemplateU0((__int64)ApplicabilityEngine_ETW_Provider_Context, (__int64)&UpdateScaleContext_Start, a3);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McTemplateU0((__int64)ApplicabilityEngine_ETW_Provider_Context, (__int64)&UpdateScaleContext_Stop, v3);
}
