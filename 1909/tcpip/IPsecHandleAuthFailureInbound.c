/*
 * XREFs of IPsecHandleAuthFailureInbound @ 0x1C023D7DC
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019E588 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019E7B0 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247F0C (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C02489B8 (IpSecAhCompleteInbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00666C4 (WfpGetTickCount.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C019BDB0 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecAuditEvent @ 0x1C019FF34 (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecHandleAuthFailureInbound(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rsi
  __int64 CurrentSecurityInfo; // rax
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rbx
  _QWORD *v7; // rax
  unsigned __int64 TickCount; // rax
  _QWORD *v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int64 *v12; // rax
  int v14; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+34h] [rbp-34h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  *(_QWORD *)((char *)&v15 + 4) = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  HIDWORD(v15) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v2, v1);
  v14 = *(_DWORD *)(v4 + 336);
  if ( v14 == 4 )
    LODWORD(v15) = *(_DWORD *)(v4 + 340);
  else
    v15 = *(_OWORD *)(v4 + 340);
  IPSecAuditEvent(&v14, *(_DWORD *)(CurrentSecurityInfo + 4), 0x1360u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 496), &LockHandle);
  v5 = v2 + 936;
  if ( !*(_QWORD *)(v2 + 936) )
  {
    v6 = WfpPoolAllocNonPaged(0x18uLL, 0x70687449u, (_QWORD *)(v2 + 936));
    if ( v6 )
      goto LABEL_12;
    v7 = *(_QWORD **)v5;
    *v7 = 0LL;
    v7[1] = 0LL;
    v7[2] = 0LL;
  }
  TickCount = WfpGetTickCount();
  v9 = *(_QWORD **)v5;
  v10 = TickCount;
  v11 = (TickCount - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) / 0x3E8;
  if ( (unsigned int)v11 > 2 )
  {
    *((_DWORD *)v9 + 4) = 0;
    v9 = *(_QWORD **)(v2 + 936);
  }
  ++*((_DWORD *)v9 + 4);
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = TickCount;
  v12 = *(unsigned __int64 **)v5;
  if ( *(_DWORD *)(*(_QWORD *)v5 + 16LL) > 0x64u )
  {
    *(_DWORD *)(v2 + 504) |= 0x80000000;
    *v12 = v10;
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
  }
  v6 = WfpReportAppErrorAsNtStatus(v11, (int)"IPsecHandleAuthFailureInbound", -1070202874);
LABEL_12:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecHandleAuthFailureInbound");
  return v6;
}
