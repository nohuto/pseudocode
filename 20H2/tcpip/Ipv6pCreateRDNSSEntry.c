/*
 * XREFs of Ipv6pCreateRDNSSEntry @ 0x1C0193F30
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x1C0195F90 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtInitializeTimer @ 0x1C015C74C (TtInitializeTimer.c)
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
    TtInitializeTimer((__int64)(v10 + 24));
    *((_OWORD *)v10 + 3) = *a2;
    *(_OWORD *)(v10 + 72) = *a1;
  }
  else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"RDNSS entry (IPNG)");
  }
  return v10;
}
