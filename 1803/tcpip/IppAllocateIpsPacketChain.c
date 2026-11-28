/*
 * XREFs of IppAllocateIpsPacketChain @ 0x1C0164A90
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0164180 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppAllocateIpsPacketChain(__int64 a1)
{
  int v1; // edx
  int v3; // ecx
  PVOID PoolWithTag; // rdi
  __int64 v6; // r8
  void *v7; // rcx
  unsigned __int16 v8; // cx

  v1 = *(unsigned __int16 *)(a1 + 38);
  v3 = *(unsigned __int16 *)(a1 + 36);
  if ( v3 == v1 - 1 )
  {
    if ( (unsigned __int16)v1 > 0xFF7Fu )
      return 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 48LL * (unsigned int)(v1 + 128), 0x70535049u);
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, L"IPS packet chain (IPNG)");
      }
      return 0LL;
    }
    memmove(PoolWithTag, *(const void **)(a1 + 24), 48LL * *(unsigned __int16 *)(a1 + 38));
    v7 = *(void **)(a1 + 24);
    if ( v7 != (void *)(a1 + 48) )
      ExFreePoolWithTag(v7, 0);
    LOWORD(v3) = *(_WORD *)(a1 + 36);
    *(_WORD *)(a1 + 38) += 128;
    *(_QWORD *)(a1 + 24) = PoolWithTag;
  }
  v8 = v3 + 1;
  *(_WORD *)(a1 + 36) = v8;
  return *(_QWORD *)(a1 + 24) + 48LL * v8;
}
