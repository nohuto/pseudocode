/*
 * XREFs of WPP_SF_c @ 0x180201C4C
 * Callers:
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180200C5C (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_c(TRACEHANDLE a1, __int64 a2, __int64 a3, char a4)
{
  char v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, 0x44u, &v5, 1LL, 0LL);
}
