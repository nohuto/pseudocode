/*
 * XREFs of ?v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z @ 0x18027ED30
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027EA08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4Reporti.c)
 */

__int64 __fastcall CNotificationManager::v_ShutdownServices(
        CNotificationManager *this,
        struct IProfferService *a2,
        __int64 a3)
{
  int Buffer; // [rsp+50h] [rbp+18h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  Buffer = 0;
  RtlPublishWnfStateData(WNF_WPN_USER_PLATFORM_READY, 0LL, &Buffer, 4u, 0LL);
  return 0LL;
}
