/*
 * XREFs of Ipv6pCreateRDNSSEntry @ 0x1C01A5724
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x1C01A7B04 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     TtInitializeTimer @ 0x1C017E1F8 (TtInitializeTimer.c)
 */

char *__fastcall Ipv6pCreateRDNSSEntry(_OWORD *a1, _OWORD *a2, int a3, int a4)
{
  char *PoolWithTag; // rax
  __int64 v9; // r8
  char *v10; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x6F725049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x58uLL);
    v10[64] = 25;
    *((_DWORD *)v10 + 4) = a3;
    *((_DWORD *)v10 + 5) = a4;
    TtInitializeTimer((_QWORD *)v10 + 3);
    *((_OWORD *)v10 + 3) = *a2;
    *(_OWORD *)(v10 + 72) = *a1;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    McTemplateK0z(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v9,
      L"RDNSS entry (IPNG)");
  }
  return v10;
}
