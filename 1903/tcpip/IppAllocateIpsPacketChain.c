/*
 * XREFs of IppAllocateIpsPacketChain @ 0x1C018E64C
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C018D7E0 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppAllocateIpsPacketChain(__int64 a1)
{
  __int64 v1; // r8
  int v3; // ecx
  char *PoolWithTag; // rsi
  __int64 v5; // r8
  void *v7; // rcx
  __int64 v8; // rcx
  char *v9; // rax
  unsigned __int16 v10; // cx

  v1 = *(unsigned __int16 *)(a1 + 38);
  v3 = *(unsigned __int16 *)(a1 + 36);
  if ( v3 == (_DWORD)v1 - 1 )
  {
    if ( (unsigned __int16)v1 > 0xFF7Fu )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
          v1);
      }
      return 0LL;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 48 * (v1 + 128), 0x70535049u);
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"IPS packet chain (IPNG)");
      return 0LL;
    }
    memmove(PoolWithTag, *(const void **)(a1 + 24), 48LL * *(unsigned __int16 *)(a1 + 38));
    v7 = *(void **)(a1 + 24);
    if ( v7 != (void *)(a1 + 48) )
      ExFreePoolWithTag(v7, 0);
    v8 = 0LL;
    do
    {
      v9 = &PoolWithTag[48 * v8 + 8];
      if ( !*(_QWORD *)v9 )
        *(_QWORD *)&PoolWithTag[48 * v8 + 16] = v9;
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 <= *(unsigned __int16 *)(a1 + 36) );
    *(_WORD *)(a1 + 38) += 128;
    LOWORD(v3) = *(_WORD *)(a1 + 36);
    *(_QWORD *)(a1 + 24) = PoolWithTag;
  }
  v10 = v3 + 1;
  *(_WORD *)(a1 + 36) = v10;
  return *(_QWORD *)(a1 + 24) + 48LL * v10;
}
