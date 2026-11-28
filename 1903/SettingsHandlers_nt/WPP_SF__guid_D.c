/*
 * XREFs of WPP_SF__guid_D @ 0x180201A40
 * Callers:
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801FF5E4 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF__guid_D(TRACEHANDLE a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return TraceMessage(a1, 0x2Bu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, 0x66u, a4, 16LL, va, 4LL, 0LL);
}
