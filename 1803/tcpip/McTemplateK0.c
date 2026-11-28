/*
 * XREFs of McTemplateK0 @ 0x1C013DA68
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C013BA1C (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C020B1CC (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWriteKM(&EQOS_EVENT_PROVIDER_Context, a2, 0LL, 1u, (_EVENT_DATA_DESCRIPTOR *)v3);
}
