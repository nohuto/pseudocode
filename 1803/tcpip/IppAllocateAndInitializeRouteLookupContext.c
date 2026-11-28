/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext @ 0x1C002EBFC
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0165B9C (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

_DWORD *IppAllocateAndInitializeRouteLookupContext()
{
  _DWORD *PoolWithTag; // rax
  __int64 v1; // r8
  _DWORD *v2; // rbx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
  v2 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x528uLL);
    v2[4] = -1;
    *((_BYTE *)v2 + 20) |= 4u;
    *(_WORD *)v2 = -1;
    *((_QWORD *)v2 + 4) = v2 + 6;
    *((_QWORD *)v2 + 3) = v2 + 6;
    return v2;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v1, L"route lookup context (IPNG)");
    return 0LL;
  }
}
