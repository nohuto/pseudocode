/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext @ 0x1C00B5C5C
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C00B5D20 (IppEvaluateSortInformationEx.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F9A4 (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

_DWORD *IppAllocateAndInitializeRouteLookupContext()
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v1; // rbx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x528uLL);
    v1[4] = -1;
    *((_BYTE *)v1 + 20) |= 4u;
    *(_WORD *)v1 = -1;
    *((_QWORD *)v1 + 4) = v1 + 6;
    *((_QWORD *)v1 + 3) = v1 + 6;
    return v1;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
}
