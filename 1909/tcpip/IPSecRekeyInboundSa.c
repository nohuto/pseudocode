/*
 * XREFs of IPSecRekeyInboundSa @ 0x1C024D7E0
 * Callers:
 *     IPSecRekeySa @ 0x1C024DE7C (IPSecRekeySa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01769D8 (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C019C124 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024D56C (IPSecInitiatorNegotiateSa.c)
 *     IPSecTraceSaV4 @ 0x1C024ECF4 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024EFDC (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecRekeyInboundSa(__int64 a1, const GUID *a2)
{
  int v4; // edi
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int v17; // edx
  unsigned int v18; // edx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  struct _LOCK_STATE_EX v24; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v26[21]; // [rsp+50h] [rbp-B0h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_WORD *)&v24.OldIrql = 0;
  v24.Flags = 0;
  memset(v26, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction("IPSecRekeyInboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1);
  else
    IPSecTraceSaV6(a1);
  if ( (*(_DWORD *)(a1 + 504) & 4) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_eb35e08f89d23d9467795151e0e1d3a4_Traceguids);
    }
    v6 = WfpReportSysErrorAsNtStatus((__int64)v5, (int)"IPSecRekeyInboundSa", -1073741271);
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a1 + 116) != 3 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_17;
    }
    v9 = 17;
LABEL_16:
    WPP_SF_(*((_QWORD *)v8 + 3), v9, (__int64)&WPP_eb35e08f89d23d9467795151e0e1d3a4_Traceguids);
LABEL_17:
    v6 = WfpReportAppErrorAsNtStatus((__int64)v8, (int)"IPSecRekeyInboundSa", -1073741271);
LABEL_10:
    v7 = v6;
    goto LABEL_35;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v10 = *(_DWORD *)(a1 + 504);
  if ( (v10 & 4) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_17;
    }
    v9 = 18;
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 504) = v10 | 4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v24);
  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_OWORD *)(a1 + 1032);
    v26[0] = *(_OWORD *)(a1 + 1016);
    v15 = *(_OWORD *)(a1 + 1048);
    DWORD2(v26[11]) = 1;
    v26[1] = v14;
    v16 = *(_OWORD *)(a1 + 1064);
    v26[2] = v15;
    v26[3] = v16;
    *(_QWORD *)&v26[4] = *(_QWORD *)(v13 + 208);
    HIDWORD(v26[4]) = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v26[5]) |= 1u;
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v13) )
    {
      v4 = *(_DWORD *)(a1 + 368);
      LODWORD(v26[5]) = v17 | 0x80;
    }
    v18 = *(_DWORD *)(a1 + 216);
    v19 = *(_OWORD *)(a1 + 240);
    *(_OWORD *)((char *)&v26[5] + 8) = *(_OWORD *)(a1 + 224);
    LODWORD(v26[16]) = v4;
    v20 = *(_OWORD *)(a1 + 256);
    *(_OWORD *)((char *)&v26[6] + 8) = v19;
    *(_QWORD *)&v19 = *(_QWORD *)(a1 + 272);
    *(_OWORD *)((char *)&v26[7] + 8) = v20;
    v21 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v26[8] + 1) = v19;
    v22 = *(_OWORD *)(a1 + 352);
    v26[10] = v21;
    v26[15] = v22;
    v12 = IPSecInitiatorNegotiateSa(v26, v18, 0LL, a2, 0LL);
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_eb35e08f89d23d9467795151e0e1d3a4_Traceguids);
    }
    v12 = WfpReportAppErrorAsNtStatus((__int64)v11, (int)"IPSecRekeyInboundSa", -1073741271);
  }
  v7 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v24);
LABEL_35:
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecRekeyInboundSa");
  return v7;
}
