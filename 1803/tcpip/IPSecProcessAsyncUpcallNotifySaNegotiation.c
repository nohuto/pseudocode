/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C022C390
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014354C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0174000 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C01785D4 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C0178738 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x1C021A1B8 (IPSecDeleteInboundSa.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x1C021C200 (IPsecCopyIPsecIdInternalToPublic.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C022C1CC (IPSecDerefOutstandingUpcall.c)
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rsi
  int v5; // eax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rcx
  int v8; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v9; // [rsp+68h] [rbp-98h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+70h] [rbp-90h] BYREF
  __int64 v11; // [rsp+78h] [rbp-88h]
  __int64 *v12; // [rsp+80h] [rbp-80h] BYREF
  __int128 v13; // [rsp+90h] [rbp-70h]
  _QWORD v14[10]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v15[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE Buf1[64]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v17; // [rsp+160h] [rbp+60h]
  _BYTE v18[96]; // [rsp+170h] [rbp+70h] BYREF

  memset(v14, 0, sizeof(v14));
  v9 = 0LL;
  v2 = 0LL;
  memset(v15, 0, sizeof(v15));
  v8 = 0;
  memset(Buf1, 0, sizeof(Buf1));
  v3 = *a1;
  v9 = (volatile signed __int32 *)v3;
  v12 = a1;
  v14[0] = *(_QWORD *)(v3 + 296);
  LODWORD(v14[1]) = *(_DWORD *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v3, (__int64)v14);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v3, (__int64)v14);
  v4 = v9;
  *(_QWORD *)&v13 = *((_QWORD *)v9 + 38);
  DWORD2(v13) = *((_DWORD *)v9 + 54);
  v17 = v13;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v9 + 28, (__int64)v18, (__int64)v15, &v8);
  memcmp(Buf1, a1 + 2, 0x40uLL);
  IPSecIsSaSiteToSiteTunnelMode((__int64)v4);
  v5 = IPsecDriverInitiateAcquire(qword_1C01EDA48, v14);
  if ( v5 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v6, (int)"IPsecDriverInitiateAcquire", v5);
  }
  else
  {
    v7 = v9;
    *((_QWORD *)v9 + 36) = v11;
  }
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_b220345f95023d9025221d08aed6e639_Traceguids);
    }
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v10);
    IPSecDeleteInboundSa((__int64 *)&v9);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v10);
  }
  IPSecDeRefSa((__int64)v7, &v9);
  WfpFreeToNPagedLookAsideList(&stru_1C01EA380, (PVOID *)&v12);
  IPSecDerefOutstandingUpcall();
}
