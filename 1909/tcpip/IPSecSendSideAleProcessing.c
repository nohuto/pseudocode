/*
 * XREFs of IPSecSendSideAleProcessing @ 0x1C023CC50
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0160208 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C01613BC (WfpAleUpdateEndpointSaIds.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0198AD8 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 */

__int64 __fastcall IPSecSendSideAleProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 updated; // rdi
  int v6; // r15d
  int v7; // r14d
  int v8; // ebp
  __int32 v13; // ecx
  __int64 SecurityContext; // rax
  unsigned int *v15; // r14
  unsigned __int32 *v16; // rbp
  unsigned __int16 v17; // r15
  unsigned int v18; // ecx
  __int16 v19; // si
  int v20; // eax
  __int64 v21; // rcx
  int v23; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int32 v24; // [rsp+54h] [rbp-34h] BYREF
  unsigned __int32 v25; // [rsp+58h] [rbp-30h] BYREF
  int v26; // [rsp+98h] [rbp+10h] BYREF

  updated = 0LL;
  v6 = 0;
  v26 = 0;
  v7 = 0;
  v23 = 0;
  v8 = 0;
  if ( a2 && a1 )
  {
    v13 = *(_DWORD *)(a2 + 220);
    if ( v13 != *(_DWORD *)(a1 + 264) )
    {
      if ( v13 != _InterlockedExchange((volatile __int32 *)(a1 + 264), v13) )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800000u);
      v8 = 1;
    }
    IPSecSetAleIPSecOutboundSecIdentityState(a2, a1, &v26, &v23);
    updated = WfpAleUpdateEndpointSaIds(a1, *(_QWORD *)(a2 + 320), *(_QWORD *)(a2 + 288), (_OWORD *)(a2 + 920));
    if ( updated )
      goto LABEL_25;
    if ( (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 168) & 8) == 0 )
        return updated;
      v6 = v26;
    }
    else
    {
      if ( !v26 && !v8 )
        return updated;
      v7 = 1;
    }
    if ( v6 || v7 )
    {
      SecurityContext = IpSecGetSecurityContext(a3);
      v15 = (unsigned int *)(SecurityContext + 12);
      if ( *(_DWORD *)(SecurityContext + 8) == 4 )
      {
        v16 = &v24;
        v24 = _byteswap_ulong(*(_DWORD *)(SecurityContext + 16));
        v17 = 2;
        v18 = *v15;
        v15 = &v25;
        v25 = _byteswap_ulong(v18);
      }
      else
      {
        v16 = (unsigned __int32 *)(SecurityContext + 28);
        v17 = 23;
      }
      v19 = __ROR2__(*(_WORD *)(SecurityContext + 62), 8);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x20u,
          (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids,
          a1);
      }
      v20 = WfpAleReauthorizeConnectionFromContext(a1, v17, a3, v23, (__int64)v15, (__int64)v16, v19, a4, a5);
      if ( v20 )
      {
        updated = WfpReportSysErrorAsNtStatus(v21, (int)"WfpAleReauthorizeConnectionFromContext", v20);
        if ( updated )
LABEL_25:
          WfpReportErrorIPSec(updated, "IPSecSendSideAleProcessing");
      }
    }
  }
  return updated;
}
