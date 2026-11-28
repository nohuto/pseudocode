/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C017CA70
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C003DB38 (IppEchoRequestSetTimeout.c)
 *     IppCleanupEchoRequestManager @ 0x1C017C5F0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C017C944 (IppNotificationTimeoutRoutine.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C018AD44 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C018DD70 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019C6D4 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00772CC (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // r14d
  __int64 v4; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbp
  __int64 v8; // r8

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  v3 = *(_DWORD *)(v2 + 24);
  if ( !RoReferenceEx((volatile signed __int32 *)(v2 + 19528)) )
    return 3221225473LL;
  v4 = *(_QWORD *)(v2 + 19520);
  if ( !RoReferenceEx((volatile signed __int32 *)(v4 + 176)) )
  {
    IppDereferenceNsiClientContext(v2);
    return 3221225473LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v3 != 0 ? 96LL : 84LL, 0x676E7049u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 176), 0xFFFFFFFE);
    IppDereferenceNsiClientContext(v2);
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"echo request notification context (IPNG)");
    return 3221225473LL;
  }
  PoolWithTag[1] = *(_QWORD *)(a1 + 56);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 32LL));
  *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(a1 + 88);
  *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a1 + 104);
  memmove(PoolWithTag + 6, (const void *)(a1 + 120), v3 != 0 ? 48LL : 36LL);
  NetioInsertWorkQueue(v2 + 20072, v7);
  return 0LL;
}
