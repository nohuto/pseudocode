/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext @ 0x1C009AAA8
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0171CEC (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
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
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"route lookup context (IPNG)");
    return 0LL;
  }
}
