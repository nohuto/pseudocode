/*
 * XREFs of IPSecCreateSa @ 0x1C019C24C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C023F710 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C00AA984 (WfpCreateFastRWLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     WfpTraceActivityIdStart @ 0x1C01C4BBC (WfpTraceActivityIdStart.c)
 *     WfpTransferActivityGuid @ 0x1C01C4C8C (WfpTransferActivityGuid.c)
 *     IPSecCreateLockSa @ 0x1C023F91C (IPSecCreateLockSa.c)
 *     IPSecInitRefSa @ 0x1C024059C (IPSecInitRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecCreateSaV4 @ 0x1C024EBE4 (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C024EF14 (IPSecCreateSaV6.c)
 */

__int64 __fastcall IPSecCreateSa(_QWORD *a1, int a2, __int64 a3)
{
  __int64 FastRWLock; // rbx
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+28h] [rbp-20h] BYREF

  v10 = 0LL;
  v11 = 0uLL;
  if ( a2 == 4 )
  {
    FastRWLock = IPSecCreateSaV4(&v10);
    if ( !FastRWLock )
    {
      v6 = v10;
      *(_DWORD *)(v10 + 120) = 4;
      goto LABEL_6;
    }
LABEL_8:
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateSa");
    return FastRWLock;
  }
  FastRWLock = IPSecCreateSaV6(&v10);
  if ( FastRWLock )
    goto LABEL_8;
  v6 = v10;
  *(_DWORD *)(v10 + 120) = 6;
LABEL_6:
  WfpTraceActivityIdStart(v6);
  *((_QWORD *)&v11 + 1) = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
  *(_QWORD *)&v11 = v6;
  WfpTransferActivityGuid(&v11, a3);
  IPSecCreateLockSa(v6);
  IPSecInitRefSa(v6);
  IPSecRefOffloadParams(2LL, v6);
  *(_DWORD *)(v6 + 116) = 0;
  *(_QWORD *)(v6 + 912) = v6 + 904;
  *(_QWORD *)(v6 + 904) = v6 + 904;
  *(_QWORD *)(v6 + 488) = v6 + 480;
  *(_QWORD *)(v6 + 480) = v6 + 480;
  v7 = v10;
  v8 = v10 + 984;
  *(_QWORD *)(v10 + 944) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  *(_QWORD *)v8 = 0LL;
  *(_QWORD *)(v8 + 8) = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)v8);
  if ( FastRWLock )
    goto LABEL_8;
  memset((void *)(v7 + 376), 0, 0x20uLL);
  *a1 = v7;
  return FastRWLock;
}
