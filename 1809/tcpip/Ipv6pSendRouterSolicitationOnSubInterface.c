/*
 * XREFs of Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A73B8
 * Callers:
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C00A759C (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C00A7284 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C00A74E8 (IppNetAllocate.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 */

void __fastcall Ipv6pSendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rbp
  size_t v8; // r14
  unsigned __int16 v9; // di
  _BYTE *v10; // rcx
  const IN6_ADDR *v11; // rdx
  _QWORD *v12; // [rsp+90h] [rbp+8h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(v3 + 40);
  v8 = *(unsigned __int8 *)(v7 + 10);
  if ( (*(_DWORD *)(v7 + 36) & 0x210) == 0x10 && a3 && (*(_DWORD *)(a3 + 104) != 4 || !*(_WORD *)(a3 + 136)) )
    v9 = v8 + 2;
  else
    v9 = 0;
  if ( (int)IppNetAllocate(&v13, &v12, (unsigned int)*(unsigned __int16 *)(v3 + 122) + 40, (unsigned int)v9 + 8) >= 0 )
  {
    v10 = v12;
    *v12 = 133LL;
    if ( v9 )
    {
      v10[9] = v9 >> 3;
      v10[8] = 1;
      memmove(v10 + 10, (const void *)(v7 + 296), v8);
    }
    if ( (byte_1C0206F35 & 2) != 0 )
    {
      if ( a3 )
        v11 = **(const IN6_ADDR ***)(a3 + 16);
      else
        v11 = &in6addr_any;
      IppTraceNeighborDiscovery(v3, v11, a2, 15LL);
    }
    IppSendDirect((__int64 *)v3, a1, 0LL, a3, a2, 58, 0LL);
    ++dword_1C01F8370;
    ++dword_1C01F858C;
  }
}
