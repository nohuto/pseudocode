/*
 * XREFs of Ipv6pCreateDNSSLEntry @ 0x1C01A5618
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C01A74CC (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     TtInitializeTimer @ 0x1C017E1F8 (TtInitializeTimer.c)
 */

_BYTE *__fastcall Ipv6pCreateDNSSLEntry(char *Src, _OWORD *a2, int a3, int a4)
{
  _BYTE *PoolWithTag; // rax
  __int64 v9; // r8
  _BYTE *v10; // rbx

  if ( !Src || (strnlen(Src, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
    return 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x148uLL, 0x6F725049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x148uLL);
    v10[64] = 31;
    *((_DWORD *)v10 + 4) = a3;
    *((_DWORD *)v10 + 5) = a4;
    TtInitializeTimer((_QWORD *)v10 + 3);
    *((_OWORD *)v10 + 3) = *a2;
    strcpy_s(v10 + 72, 0x100uLL, Src);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    McTemplateK0z(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v9,
      L"DNSSL entry (IPNG)");
  }
  return v10;
}
