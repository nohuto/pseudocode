/*
 * XREFs of WPP_SF_S @ 0x1C0161EB0
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00AE4D8 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     FlBindAdapter @ 0x1C00BB7D0 (FlBindAdapter.c)
 *     IpAttachIpsClient @ 0x1C018AD30 (IpAttachIpsClient.c)
 *     IpDetachIpsClient @ 0x1C018B1E0 (IpDetachIpsClient.c)
 *     IpIpsProviderClonePacket @ 0x1C018B530 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C018C640 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018C810 (IpIpsProviderSendIcmpError.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C018D280 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           0LL);
}
