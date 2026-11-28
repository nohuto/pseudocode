/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C00908D0
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C000DB3C (IppEchoRequestSetTimeout.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C0090590 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0090600 (Icmpv4pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x1C016E890 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C016EA80 (IppNotificationTimeoutRoutine.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C0186CF0 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C018BC60 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C008C774 (IppDereferenceNsiClientContext.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 v4; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rbp
  __int64 v8; // r8

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  v3 = *(_DWORD *)(v2 + 24) != 0 ? 48 : 36;
  if ( RoReferenceEx((volatile signed __int32 *)(v2 + 17448)) )
  {
    v4 = *(_QWORD *)(v2 + 17440);
    if ( RoReferenceEx((volatile signed __int32 *)(v4 + 176)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v3 + 48, 0x676E7049u);
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[1] = *(_QWORD *)(a1 + 56);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 32LL));
        *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(a1 + 88);
        *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a1 + 104);
        memmove(PoolWithTag + 6, (const void *)(a1 + 120), v3);
        NetioInsertWorkQueue(v2 + 17976, v6);
        return 0LL;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 176), 0xFFFFFFFE);
      IppDereferenceNsiClientContext(v2);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"echo request notification context (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v2);
    }
  }
  return 3221225473LL;
}
