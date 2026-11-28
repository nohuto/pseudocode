/*
 * XREFs of IppNotifySitePrefixChange @ 0x1C014FD54
 * Callers:
 *     IppAddSitePrefixEntry @ 0x1C014CAE8 (IppAddSitePrefixEntry.c)
 *     IppRemoveSitePrefixEntry @ 0x1C0150424 (IppRemoveSitePrefixEntry.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0185DE0 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C008C774 (IppDereferenceNsiClientContext.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

void __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // r14
  __int64 v5; // rdi
  __int64 v6; // rbx
  char *PoolWithTag; // rax
  char *v8; // rbp
  __int64 v9; // r8

  v3 = *(volatile signed __int32 **)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_DWORD *)(a1 + 56) == 1 && RoReferenceEx((volatile signed __int32 *)(v5 + 17448)) )
  {
    v6 = *(_QWORD *)(v5 + 17440);
    if ( RoReferenceEx((volatile signed __int32 *)(v6 + 304)) )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x38uLL);
        *((_DWORD *)v8 + 6) = a2;
        *((_QWORD *)v8 + 2) = v8 + 56;
        *((_QWORD *)v8 + 1) = IppNotifySitePrefixChangeAtPassive;
        _InterlockedIncrement(v3 + 36);
        *(_OWORD *)(v8 + 56) = *(_OWORD *)a1;
        *(_OWORD *)(v8 + 72) = *(_OWORD *)(a1 + 16);
        *(_OWORD *)(v8 + 88) = *(_OWORD *)(a1 + 32);
        *(_OWORD *)(v8 + 104) = *(_OWORD *)(a1 + 48);
        NetioInsertWorkQueue(*(_QWORD *)v3 + 80LL, v8);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 304), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v6 + 312), 0, 0);
        IppDereferenceNsiClientContext(v5);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          McTemplateK0z(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v9,
            L"site prefix change notify workitem (IPNG)");
        }
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v5);
    }
  }
}
