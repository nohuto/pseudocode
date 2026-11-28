/*
 * XREFs of TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C010D308
 * Callers:
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     TcpSetTcbDelivery @ 0x1C00FBEA0 (TcpSetTcbDelivery.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C00FBF2C (TcpSnapshotAndSatisfyReceiveRequests.c)
 *     WPP_SF_qdd @ 0x1C010E4D0 (WPP_SF_qdd_ea_1C010E4D0.c)
 */

__int64 __fastcall TcpOffloadReceiveRequestWithPartialConsumption(
        unsigned __int8 *SpinLock,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  unsigned int v4; // edi
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  char v10; // [rsp+48h] [rbp-30h] BYREF

  v4 = 0;
  v9 = 0LL;
  while ( *(_QWORD *)(a2 + 48) )
  {
    if ( !*(_QWORD *)(a2 + 8) )
      break;
    TcpSetTcbDelivery((__int64)SpinLock, a2, 1);
    *(_QWORD *)a2 = &v10;
    v10 = 0;
    v4 = TcpSnapshotAndSatisfyReceiveRequests(SpinLock, 0, (_QWORD *)a2, 0LL, 0LL, &v9, a4);
    if ( v9 )
      *(_DWORD *)(v9 + 56) = *(_DWORD *)(v9 + 56) & 0xFFFFFFFD | (*(_QWORD *)(v9 + 40) != 0LL ? 2 : 0);
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)a2);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, SpinLock, v4, *(_DWORD *)(a2 + 24));
  }
  return v4;
}
