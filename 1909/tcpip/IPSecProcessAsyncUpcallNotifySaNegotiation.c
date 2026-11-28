/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0251250
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C01764A8 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C019C124 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C01A0338 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C01A049C (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x1C023F970 (IPSecDeleteInboundSa.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x1C0241A88 (IPsecCopyIPsecIdInternalToPublic.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0251110 (IPSecDerefOutstandingUpcall.c)
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rsi
  int v5; // eax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rcx
  struct _LOCK_STATE_EX v8; // [rsp+60h] [rbp-A0h] BYREF
  int v9; // [rsp+64h] [rbp-9Ch] BYREF
  volatile signed __int32 *v10[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v11; // [rsp+78h] [rbp-88h] BYREF
  __int128 v12; // [rsp+80h] [rbp-80h]
  _QWORD v13[10]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v14[48]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE Buf1[64]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v16; // [rsp+150h] [rbp+50h]
  _BYTE v17[96]; // [rsp+160h] [rbp+60h] BYREF

  memset(v13, 0, sizeof(v13));
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v2 = 0LL;
  memset(v14, 0, sizeof(v14));
  v9 = 0;
  memset(Buf1, 0, sizeof(Buf1));
  v3 = *a1;
  v10[0] = (volatile signed __int32 *)v3;
  v11 = a1;
  v13[0] = *(_QWORD *)(v3 + 296);
  LODWORD(v13[1]) = *(_DWORD *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v3, (__int64)v13);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v3, (__int64)v13);
  v4 = v10[0];
  HIDWORD(v12) = 0;
  *(_QWORD *)&v12 = *((_QWORD *)v10[0] + 38);
  DWORD2(v12) = *((_DWORD *)v10[0] + 54);
  v16 = v12;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v10[0] + 28, (__int64)v17, (__int64)v14, &v9);
  memcmp(Buf1, a1 + 2, 0x40uLL);
  IPSecIsSaSiteToSiteTunnelMode((__int64)v4);
  v5 = IPsecDriverInitiateAcquire(qword_1C020B248, v13);
  if ( v5 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v6, (int)"IPsecDriverInitiateAcquire", v5);
  }
  else
  {
    v7 = v10[0];
    *((volatile signed __int32 **)v10[0] + 36) = v10[1];
  }
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_b220345f95023d9025221d08aed6e639_Traceguids);
    }
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v8);
    IPSecDeleteInboundSa((__int64 *)v10);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v8);
  }
  IPSecDeRefSa((__int64)v7, v10);
  WfpFreeToNPagedLookAsideList(&stru_1C020BD00, (PVOID *)&v11);
  IPSecDerefOutstandingUpcall();
}
