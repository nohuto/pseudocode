/*
 * XREFs of PciQueryCurrentCsSession @ 0x1C00601C8
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014998 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 */

char PciQueryCurrentCsSession()
{
  char v0; // bl
  ULONG v2; // [rsp+30h] [rbp-38h] BYREF
  ULONG v3; // [rsp+34h] [rbp-34h] BYREF
  _QWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF
  int v5; // [rsp+48h] [rbp-20h]

  v2 = 20;
  v4[0] = 0LL;
  v4[1] = 0LL;
  v5 = 0;
  v0 = 0;
  if ( ZwQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0LL, 0LL, &v3, v4, &v2) >= 0 )
  {
    v0 = 0;
    if ( v2 == 20 )
      return v5;
  }
  return v0;
}
