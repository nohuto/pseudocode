/*
 * XREFs of McTemplateK0 @ 0x1C0171990
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C016F9A8 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C022BF2C (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite(
           (PMCGEN_TRACE_CONTEXT)&EQOS_EVENT_PROVIDER_Context,
           a2,
           0LL,
           1u,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
