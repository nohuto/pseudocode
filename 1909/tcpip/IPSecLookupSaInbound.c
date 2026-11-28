/*
 * XREFs of IPSecLookupSaInbound @ 0x1C023C12C
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C023B04C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0083518 (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C019FF34 (IPSecAuditEvent.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0249950 (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, __int64 *a4)
{
  int v8; // r12d
  int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rdx
  struct _LOCK_STATE_EX v13[18]; // [rsp+20h] [rbp-38h] BYREF

  *(_WORD *)&v13[0].OldIrql = 0;
  v13[0].Flags = 0;
  v8 = 0;
  v9 = 0;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, v13);
  v10 = IPSecLookupInboundSaBySPI(a1, a4);
  if ( v10 )
  {
    v8 = 1;
    goto LABEL_9;
  }
  v11 = *a4;
  if ( (*(_DWORD *)(*a4 + 508) & 0x10) != 0 )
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
  if ( *(_DWORD *)(v11 + 116) == 1 )
    goto LABEL_5;
  IPSecRefOffloadParams(4LL, v11);
LABEL_9:
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, v13);
  if ( v10 )
  {
    *a4 = 0LL;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x19u,
          (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C0206A7C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C0206A90, 1u);
      }
      _InterlockedAdd(&dword_1C0206AA0, 1u);
    }
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C0206A8C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C0206A9C, 1u);
      }
      _InterlockedAdd(&dword_1C0206AB8, 1u);
    }
    WfpReportErrorIPSec(v10, "IPSecLookupSaInbound");
  }
  return v10;
}
