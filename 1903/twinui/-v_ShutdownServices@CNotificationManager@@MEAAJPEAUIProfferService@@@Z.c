/*
 * XREFs of ?v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z @ 0x180306BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationManager::v_ShutdownServices(CNotificationManager *this, IProfferService *__formal)
{
  unsigned int state; // [rsp+50h] [rbp+18h] BYREF

  state = 0;
  RtlPublishWnfStateData(WNF_WPN_USER_PLATFORM_READY, 0LL, &state, 4u, 0LL);
  RtlPublishWnfStateData(WNF_WPN_USER_IN_SESSION_PLATFORM_READY, 0LL, 0LL, 0, 0LL);
  return 0LL;
}
