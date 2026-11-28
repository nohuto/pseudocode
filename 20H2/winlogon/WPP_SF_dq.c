/*
 * XREFs of WPP_SF_dq @ 0x140077768
 * Callers:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140007700 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dq(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids, a2, &v5);
}
