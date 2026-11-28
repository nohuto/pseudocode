/*
 * XREFs of ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180360848
 * Callers:
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x18035FF1C (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180360048 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x180360484 (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x1803606A8 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803609E0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__ea_1803609E0.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180360C80 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x180362058 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x180362270 (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIToastNotificationMana.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x1803624F0 (-_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x18036278C (-_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PEAUHSTRING__@@@Z @ 0x180362A18 (-_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x1802CF104 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@P6AXXZ@Z @ 0x180360B3C (-get@-$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@.c)
 */

void StoreFrontHelperTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  va_list va; // [rsp+38h] [rbp+10h]
  va_list va1; // [rsp+40h] [rbp+18h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v4 = va_arg(va1, _QWORD);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<StoreFrontHelperTelemetry>::get(
                                      a1,
                                      lambda_31c68e6e7fe6304ff24fb5a0b337fe11_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, v2, a1, va);
}
