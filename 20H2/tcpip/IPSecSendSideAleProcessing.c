/*
 * XREFs of IPSecSendSideAleProcessing @ 0x1C023B5C4
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C023CDD8 (IpSecGetSessionInformation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01338CC (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C0134A68 (WfpAleUpdateEndpointSaIds.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C017EC48 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 */

__int64 __fastcall IPSecSendSideAleProcessing(
        volatile signed __int32 *SpinLock,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 updated; // rdi
  int v6; // r12d
  int v7; // r15d
  int v8; // r14d
  __int32 v12; // ecx
  __int64 SecurityContext; // rax
  unsigned int *v14; // r14
  __int64 *v15; // r15
  unsigned __int16 v16; // r12
  unsigned int v17; // ecx
  __int16 v18; // si
  int v19; // eax
  __int64 v20; // rcx
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  int v23; // [rsp+58h] [rbp-8h] BYREF
  int v24; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+58h]

  v25 = a4;
  updated = 0LL;
  v6 = 0;
  v24 = 0;
  v7 = 0;
  v23 = 0;
  v8 = 0;
  if ( a2 && SpinLock )
  {
    v12 = *(_DWORD *)(a2 + 220);
    if ( v12 != *((_DWORD *)SpinLock + 66) )
    {
      if ( v12 != _InterlockedExchange(SpinLock + 66, v12) )
        _InterlockedOr(SpinLock + 8, 0x800000u);
      v8 = 1;
    }
    IPSecSetAleIPSecOutboundSecIdentityState(a2, (__int64)SpinLock, &v24, &v23);
    updated = WfpAleUpdateEndpointSaIds(
                (__int64)SpinLock,
                *(_QWORD *)(a2 + 320),
                *(_QWORD *)(a2 + 288),
                (_OWORD *)(a2 + 920));
    if ( updated )
      goto LABEL_25;
    if ( (SpinLock[8] & 0x100000) != 0 )
    {
      if ( (SpinLock[42] & 8) == 0 )
        return updated;
      v6 = v24;
    }
    else
    {
      if ( !v24 && !v8 )
        return updated;
      v7 = 1;
    }
    if ( v6 || v7 )
    {
      v22 = 0LL;
      SecurityContext = IpSecGetSecurityContext(a3);
      v14 = (unsigned int *)(SecurityContext + 12);
      if ( *(_DWORD *)(SecurityContext + 8) == 4 )
      {
        v15 = &v22;
        LODWORD(v22) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 16));
        v16 = 2;
        v17 = *v14;
        v14 = (unsigned int *)&v22 + 1;
        HIDWORD(v22) = _byteswap_ulong(v17);
      }
      else
      {
        v15 = (__int64 *)(SecurityContext + 28);
        v16 = 23;
      }
      v18 = __ROR2__(*(_WORD *)(SecurityContext + 62), 8);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x20u,
          (__int64)&WPP_f4ecef1ce5d036b8fb10119b6f07f81a_Traceguids,
          SpinLock);
      }
      v19 = WfpAleReauthorizeConnectionFromContext(
              SpinLock,
              v16,
              a3,
              v23,
              (__int64)v14,
              (unsigned int *)v15,
              v18,
              v25,
              a5);
      if ( v19 )
      {
        updated = WfpReportSysErrorAsNtStatus(v20, (int)"WfpAleReauthorizeConnectionFromContext", v19);
        if ( updated )
LABEL_25:
          WfpReportErrorIPSec(updated, "IPSecSendSideAleProcessing");
      }
    }
  }
  return updated;
}
