/*
 * XREFs of IPSecLookupSaInbound @ 0x1C0216934
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0215984 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C0178208 (IPSecAuditEvent.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0224764 (IPSecLookupInboundSaBySPI.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, __int64 a4)
{
  int v8; // r12d
  int v9; // r15d
  __int64 v10; // rdi
  struct _LOCK_STATE_EX v12[18]; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0;
  v9 = 0;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, v12);
  v10 = IPSecLookupInboundSaBySPI(a1, a4);
  if ( v10 )
  {
    v8 = 1;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a4 + 508LL) & 0x10) != 0 )
  {
    if ( (a1 & 1) == 0 )
    {
LABEL_5:
      v9 = 1;
      v10 = WfpReportSysErrorAsNtStatus(a1 & 1, (int)"IPSecLookupSaInbound", -1070202879);
      goto LABEL_9;
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*(_QWORD *)a4 + 116LL) == 1 )
    goto LABEL_5;
  IPSecRefOffloadParams(4LL);
LABEL_9:
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, v12);
  if ( v10 )
  {
    *(_QWORD *)a4 = 0LL;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_9a8b887a08af3ec8a8896d3e4c41cd1a_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C01E5C7C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C01E5C90, 1u);
      }
      _InterlockedAdd(&dword_1C01E5CA0, 1u);
    }
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x18u,
          (__int64)&WPP_9a8b887a08af3ec8a8896d3e4c41cd1a_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C01E5C8C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C01E5C9C, 1u);
      }
      _InterlockedAdd(&dword_1C01E5CB8, 1u);
    }
    WfpReportErrorIPSec(v10, "IPSecLookupSaInbound");
  }
  return v10;
}
