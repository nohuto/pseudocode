/*
 * XREFs of IPsecCreateFwdState @ 0x1C0226CBC
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C021E178 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C021F110 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0226DE4 (IPsecCreateFwdStateHelper.c)
 *     IPsecFwdStateIsNewConnPktLegal @ 0x1C02273F4 (IPsecFwdStateIsNewConnPktLegal.c)
 *     IPsecFwdStateLogNew @ 0x1C0227638 (IPsecFwdStateLogNew.c)
 *     IPsecGetFwdStateEntry @ 0x1C022778C (IPsecGetFwdStateEntry.c)
 */

__int64 __fastcall IPsecCreateFwdState(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  __int64 FwdStateHelper; // rdi
  __int64 FwdStateEntry; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+78h] [rbp+20h] BYREF

  FwdStateHelper = 0LL;
  *a4 = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v15);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v14[0] = FwdStateEntry;
  if ( FwdStateEntry )
  {
    _InterlockedIncrement((volatile signed __int32 *)(FwdStateEntry + 212));
LABEL_11:
    *a4 = v14[0];
    goto LABEL_12;
  }
  if ( !(unsigned int)IPsecFwdStateIsNewConnPktLegal(a1, a3, &v13) )
  {
    FwdStateHelper = WfpReportAppErrorAsNtStatus(v10, (int)"IPsecCreateFwdState", -1070202875);
    goto LABEL_12;
  }
  if ( v13 )
  {
    FwdStateHelper = IPsecCreateFwdStateHelper(v10, a2, v14);
    if ( !FwdStateHelper )
    {
      v11 = v14[0];
      if ( a3 )
      {
        *(_QWORD *)(v14[0] + 304) = *(_QWORD *)(a3 + 328);
        if ( *(_QWORD *)(a3 + 328) )
        {
          v11 = v14[0];
          *(_QWORD *)(v14[0] + 312) = MEMORY[0xFFFFF78000000014];
        }
      }
      IPsecFwdStateLogNew(v11);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 212));
      goto LABEL_11;
    }
  }
LABEL_12:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v15);
  if ( FwdStateHelper )
    WfpReportErrorIPSec(FwdStateHelper, "IPsecCreateFwdState");
  return FwdStateHelper;
}
