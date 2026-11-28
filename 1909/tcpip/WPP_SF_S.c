/*
 * XREFs of WPP_SF_S @ 0x1C0163740
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0085684 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     FlBindAdapter @ 0x1C00AC1C0 (FlBindAdapter.c)
 *     IpAttachIpsClient @ 0x1C018BF50 (IpAttachIpsClient.c)
 *     IpDetachIpsClient @ 0x1C018C400 (IpDetachIpsClient.c)
 *     IpIpsProviderClonePacket @ 0x1C018C750 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C018D840 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018DA10 (IpIpsProviderSendIcmpError.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C018E420 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
