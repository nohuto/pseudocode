/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C00BF1A4
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C006E3C8 (IppEchoRequestSetTimeout.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BED80 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C00BF040 (Ipv4SendEchoRequestComplete.c)
 *     IppCleanupEchoRequestManager @ 0x1C01972C0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0197500 (IppNotificationTimeoutRoutine.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C01AA020 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01ADBD8 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C007D96C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // r14d
  __int64 v4; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rbp

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  v3 = *(_DWORD *)(v2 + 24);
  if ( RoReferenceEx((volatile signed __int32 *)(v2 + 17432)) )
  {
    v4 = *(_QWORD *)(v2 + 17424);
    if ( RoReferenceEx((volatile signed __int32 *)(v4 + 176)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v3 != 0 ? 96LL : 84LL, 0x676E7049u);
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[1] = *(_QWORD *)(a1 + 56);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 32LL));
        *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(a1 + 88);
        *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a1 + 104);
        memmove(PoolWithTag + 6, (const void *)(a1 + 120), v3 != 0 ? 48LL : 36LL);
        NetioInsertWorkQueue(v2 + 17968, v6);
        return 0LL;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 176), 0xFFFFFFFE);
      IppDereferenceNsiClientContext(v2);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    else
    {
      IppDereferenceNsiClientContext(v2);
    }
  }
  return 3221225473LL;
}
