/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_1440ad00aecfc62cef9a027d69052829__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800B67E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1803D3BD0 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void wistd::_Func_impl_wistd::_Callable_obj__lambda_1440ad00aecfc62cef9a027d69052829__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call()
{
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McTemplateU0((__int64)ApplicabilityEngine_ETW_Provider_Context, (__int64)&UpdateScaleContext_Start);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McTemplateU0((__int64)ApplicabilityEngine_ETW_Provider_Context, (__int64)&UpdateScaleContext_Stop);
}
