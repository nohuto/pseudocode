/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0196F7C
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0196DAC (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_1C0202EF0 = 0;
  qword_1C0202EF8 = 0LL;
  qword_1C0202EF8 = ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)DefaultPrefixPoliciesCount, 0x70707049u);
  if ( qword_1C0202EF8 )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(qword_1C0202EF8, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_1C0202EF0 = v2;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"prefix policy (IPNG)");
    dword_1C0202EF0 = DefaultPrefixPoliciesCount;
    qword_1C0202EF8 = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
