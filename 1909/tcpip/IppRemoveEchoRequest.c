/*
 * XREFs of IppRemoveEchoRequest @ 0x1C00BF2A4
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C006E3C8 (IppEchoRequestSetTimeout.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BED80 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C00BF040 (Ipv4SendEchoRequestComplete.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00CD940 (Ipv4SetAllEchoRequestParameters.c)
 *     IppCleanupEchoRequestManager @ 0x1C01972C0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0197500 (IppNotificationTimeoutRoutine.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C01AA020 (Ipv6SendEchoRequestComplete.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C01AA1F0 (Ipv6SetAllEchoRequestParameters.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01ADBD8 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemoveEchoRequest(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  _QWORD *v3; // rdx

  result = *(unsigned int *)(a1 + 68);
  if ( (result & 8) != 0 )
  {
    result = a1 + 16;
    v2 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v2 + 8) != a1 + 16 || (v3 = *(_QWORD **)(a1 + 24), *v3 != result) )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    *(_DWORD *)(a1 + 68) &= ~8u;
  }
  return result;
}
