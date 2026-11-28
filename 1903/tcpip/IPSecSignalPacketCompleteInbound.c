/*
 * XREFs of IPSecSignalPacketCompleteInbound @ 0x1C023CE54
 * Callers:
 *     IPSecSignalTransformCompleteInbound @ 0x1C023D178 (IPSecSignalTransformCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     WfpGetTickCount @ 0x1C00415B4 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPSecPacketSetContextRcvPass1 @ 0x1C0199040 (IPSecPacketSetContextRcvPass1.c)
 *     IpSecDisableProtocolChecksum @ 0x1C019A470 (IpSecDisableProtocolChecksum.c)
 *     IPSecCheckReplayPostAuth @ 0x1C023ACB0 (IPSecCheckReplayPostAuth.c)
 */

__int64 IPSecSignalPacketCompleteInbound()
{
  __int64 SecurityContext; // rdi
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rsi
  volatile signed __int64 *v4; // rax
  unsigned __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // ecx

  SecurityContext = IpSecGetSecurityContext();
  v1 = *(_QWORD *)(SecurityContext + 8);
  v2 = IPSecCheckReplayPostAuth(SecurityContext);
  v3 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecSignalPacketCompleteInbound");
    return v3;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 416), *(unsigned int *)(SecurityContext + 300));
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 424));
  _InterlockedExchange64((volatile __int64 *)(v1 + 408), WfpGetTickCount());
  v4 = (volatile signed __int64 *)&unk_1C0206AC8;
  if ( (*(_DWORD *)(v1 + 504) & 0x100) == 0 )
    v4 = (volatile signed __int64 *)&unk_1C0206AC0;
  _InterlockedExchangeAdd64(v4, *(unsigned int *)(SecurityContext + 296));
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C0206AD0, *(unsigned int *)(SecurityContext + 296));
    v5 = *(unsigned int *)(SecurityContext + 296);
    if ( *(_DWORD *)(*(_QWORD *)(SecurityContext + 8) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C0206B48, v5);
    else
      _InterlockedExchangeAdd64(qword_1C0206B50, v5);
  }
  if ( (*(_DWORD *)(v1 + 504) & 0x100) != 0 )
  {
    IPSecPacketSetContextRcvPass1();
    *(_QWORD *)(SecurityContext + 472) = *(_QWORD *)(v1 + 208);
  }
  if ( *(_DWORD *)(v1 + 120) == 4 )
  {
    if ( *(_WORD *)(v1 + 1030) || (v6 = 0, *(_WORD *)(v1 + 1028)) )
      v6 = 1;
    if ( v6 )
      goto LABEL_19;
  }
  v7 = *(_DWORD *)(v1 + 184);
  v8 = 0;
  if ( v7 )
  {
    while ( *(_DWORD *)(*(_QWORD *)(v1 + 192) + 16LL * v8) == 3 )
    {
      if ( ++v8 >= v7 )
        goto LABEL_20;
    }
LABEL_19:
    IpSecDisableProtocolChecksum();
  }
LABEL_20:
  *(_DWORD *)SecurityContext |= 0x400u;
  *(_QWORD *)(SecurityContext + 16) = 0LL;
  return v3;
}
