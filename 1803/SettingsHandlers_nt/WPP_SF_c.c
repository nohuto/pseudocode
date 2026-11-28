/*
 * XREFs of WPP_SF_c @ 0x180230738
 * Callers:
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x18022F868 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_c(TRACEHANDLE a1, __int64 a2, __int64 a3, char a4)
{
  char v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, 0x44u, &v5, 1LL, 0LL);
}
