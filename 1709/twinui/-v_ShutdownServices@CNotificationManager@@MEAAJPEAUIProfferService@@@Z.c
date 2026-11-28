/*
 * XREFs of ?v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z @ 0x18033C030
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B2BD0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4Reporti.c)
 */

__int64 __fastcall CNotificationManager::v_ShutdownServices(
        CNotificationManager *this,
        IProfferService *__formal,
        unsigned __int64 a3)
{
  unsigned int state; // [rsp+50h] [rbp+18h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)__formal,
    a3);
  state = 0;
  RtlPublishWnfStateData(WNF_WPN_USER_PLATFORM_READY, 0LL, &state, 4u, 0LL);
  return 0LL;
}
