/*
 * XREFs of IPSecRekeyOutboundSa @ 0x1C0228908
 * Callers:
 *     IPSecRekeySa @ 0x1C0228C20 (IPSecRekeySa.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C0144010 (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0174000 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C021ABFC (IPSecGetFilterFromSadbSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C02283B4 (IPSecInitiatorNegotiateSa.c)
 *     IPSecTraceSaV4 @ 0x1C0229D64 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C022A04C (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecRekeyOutboundSa(__int64 a1, const GUID *a2)
{
  int v4; // edi
  int v5; // eax
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // ecx
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // xmm1_8
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  struct _LOCK_STATE_EX v21; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v23[21]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v23, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction("IPSecRekeyOutboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1);
  else
    IPSecTraceSaV6(a1);
  v5 = *(_DWORD *)(a1 + 504);
  if ( (v5 & 4) != 0 && (v5 & 0x8000000) != 0 && (v5 & 0x10) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 12;
LABEL_11:
    WPP_SF_(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_eb35e08f89d23d9467795151e0e1d3a4_Traceguids);
LABEL_12:
    v8 = WfpReportSysErrorAsNtStatus((__int64)v6, (int)"IPSecRekeyOutboundSa", -1073741271);
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 13;
    goto LABEL_11;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v9 = *(_DWORD *)(a1 + 504);
  if ( (v9 & 4) != 0 && (v9 & 0x8000000) != 0 && (v9 & 0x10) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 14;
    goto LABEL_11;
  }
  v10 = v9 | 4;
  *(_DWORD *)(a1 + 504) = v10;
  if ( (v10 & 0x8000000) != 0 )
    *(_DWORD *)(a1 + 504) = v10 | 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v21);
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_eb35e08f89d23d9467795151e0e1d3a4_Traceguids);
    }
    v12 = WfpReportSysErrorAsNtStatus((__int64)v11, (int)"IPSecRekeyOutboundSa", -1073741271);
  }
  else
  {
    IPSecGetFilterFromSadbSa(*(_OWORD **)(a1 + 8), v23);
    *(_QWORD *)&v23[4] = *(_QWORD *)(a1 + 208);
    DWORD2(v23[11]) = 1;
    v14 = *(_DWORD *)(v13 + 504) & 0x8000;
    HIDWORD(v23[4]) = v14;
    if ( (*(_DWORD *)(a1 + 504) & 0x8000000) != 0 )
      HIDWORD(v23[4]) = v14 | 0x20000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v23[5]) |= 1u;
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) )
    {
      v4 = *(_DWORD *)(a1 + 368);
      LODWORD(v23[5]) = v15 | 0x80;
    }
    *(_OWORD *)((char *)&v23[5] + 8) = *(_OWORD *)(v16 + 224);
    *(_OWORD *)((char *)&v23[6] + 8) = *(_OWORD *)(v16 + 240);
    *(_OWORD *)((char *)&v23[7] + 8) = *(_OWORD *)(v16 + 256);
    v17 = *(_QWORD *)(v16 + 272);
    v18 = *(_OWORD *)(a1 + 336);
    LODWORD(v23[16]) = v4;
    *((_QWORD *)&v23[8] + 1) = v17;
    v19 = *(_OWORD *)(a1 + 352);
    v23[10] = v18;
    v23[15] = v19;
    v12 = IPSecInitiatorNegotiateSa(v23, *(_DWORD *)(v16 + 216), 0LL, a2, 0LL);
  }
  v8 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v21);
LABEL_41:
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecRekeyOutboundSa");
  return v8;
}
