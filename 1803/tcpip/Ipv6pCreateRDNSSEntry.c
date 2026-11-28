/*
 * XREFs of Ipv6pCreateRDNSSEntry @ 0x1C0183464
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x1C01859C0 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

char *__fastcall Ipv6pCreateRDNSSEntry(_OWORD *a1, _OWORD *a2, int a3, int a4)
{
  char *PoolWithTag; // rax
  __int64 v9; // r8
  char *v10; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x6F725049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    *((_DWORD *)v10 + 4) = a3;
    *((_DWORD *)v10 + 5) = a4;
    *(_OWORD *)(v10 + 24) = *a2;
    *(_OWORD *)(v10 + 40) = *a1;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"RDNSS entry (IPNG)");
  }
  return v10;
}
