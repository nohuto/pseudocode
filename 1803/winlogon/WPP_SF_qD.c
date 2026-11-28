/*
 * XREFs of WPP_SF_qD @ 0x14002D404
 * Callers:
 *     ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002C860 (-WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_9c5b5c35547f378fdfc4080f17056c2a_Traceguids, a2, (__int64 *)va);
}
