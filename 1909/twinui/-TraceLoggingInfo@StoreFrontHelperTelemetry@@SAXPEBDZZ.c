/*
 * XREFs of ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180018280
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180017984 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_::operator() @ 0x1803EA760 (wistd--__function--__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_--operato.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x1803EA8C4 (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803EAA00 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x1803EADFC (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803EB1EC (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x1803EC748 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x1803EC97C (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIToastNotificationMana.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x1803ECC08 (-_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x1803ECEAC (-_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PEAUHSTRING__@@@Z @ 0x1803ED148 (-_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@.c)
 * Callees:
 *     ?get@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@P6AXXZ@Z @ 0x180018514 (-get@-$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x180018654 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 */

void StoreFrontHelperTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  bool v2; // dl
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
