/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0198724
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C019853C (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_1C0206DD0 = 0;
  qword_1C0206DD8 = 0LL;
  qword_1C0206DD8 = ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)DefaultPrefixPoliciesCount, 0x70707049u);
  if ( qword_1C0206DD8 )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(qword_1C0206DD8, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_1C0206DD0 = v2;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"prefix policy (IPNG)");
    dword_1C0206DD0 = DefaultPrefixPoliciesCount;
    qword_1C0206DD8 = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
