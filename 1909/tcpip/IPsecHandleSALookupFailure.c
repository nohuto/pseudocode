/*
 * XREFs of IPsecHandleSALookupFailure @ 0x1C023D95C
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00666C4 (WfpGetTickCount.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WfpErrorToNtStatus @ 0x1C017630C (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C019FF0C (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C01C4644 (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C023C084 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecPendOrCopyPacket @ 0x1C023C640 (IPSecPendOrCopyPacket.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C023D420 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C023D634 (IPsecCreatePktPendCtxt.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C023E290 (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecHandleSALookupFailure(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _DWORD *a9)
{
  int v10; // r8d
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rdi
  int v15; // esi
  int v16; // r15d
  int v17; // edx
  int v18; // eax
  int v19; // r12d
  __int16 v20; // r10
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rax
  __int64 v28; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v31; // [rsp+58h] [rbp-28h]
  __int64 v32; // [rsp+60h] [rbp-20h]
  __int128 v33; // [rsp+68h] [rbp-18h] BYREF

  v10 = 0;
  v30 = a6;
  v32 = a2;
  v31 = a9;
  v28 = 0LL;
  if ( !a5 || (v12 = 1, a4) )
    v12 = 0;
  if ( !a8 || (v13 = 1, a7) )
    v13 = 0;
  v14 = *(_QWORD *)(a3 + 96);
  v33 = 0uLL;
  v15 = 0;
  v16 = 0;
  v17 = *(_DWORD *)a3;
  v29 = 0LL;
  if ( (v17 & 0x80u) == 0 )
    v15 = v12;
  v18 = 0;
  if ( (v17 & 0x40000) == 0 )
    v18 = v13;
  v19 = v18;
  if ( v18 )
  {
    if ( (v17 & 0x10000) != 0 )
    {
      v19 = 0;
    }
    else if ( (v17 & 0x20000) == 0 )
    {
LABEL_20:
      v15 = v10;
      goto LABEL_26;
    }
  }
  if ( !v15 )
    goto LABEL_26;
  if ( (unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) && v14 )
  {
    v21 = *(_DWORD *)(v14 + 168);
    v22 = (v21 & 2) != 0 ? v10 : *(_DWORD *)&v20 & (*(_DWORD *)(v14 + 32) >> 20);
    if ( !v22 && ((unsigned __int8)v21 & (unsigned __int8)v20) == 0 && (*(_DWORD *)(v14 + 36) & 0x80u) == 0 )
      goto LABEL_20;
  }
  v15 &= -((unsigned int)IPsecVerifyPerConnectionThrottle(v14) != 0);
LABEL_26:
  WfpGetNetBufferListCorrelationGuid(*a1, &v33);
  v24 = IPSecInitiateKeyingWhenNoSaPresent(a3, v30, v15, v19, v14, (__int64)&v33, &v28);
  if ( v24 )
    goto LABEL_53;
  if ( v15 && v14 )
  {
    _InterlockedExchange64((volatile __int64 *)(v14 + 152), WfpGetTickCount());
    _InterlockedOr((volatile signed __int32 *)(v14 + 168), 2u);
    IPSecUpdateFlowHandleStateOnSa(v14, v28);
  }
  if ( !a8 || a7 )
  {
    if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) )
      goto LABEL_39;
    if ( !v14 )
      goto LABEL_39;
    v25 = *(_DWORD *)(v14 + 168);
    if ( (v25 & 1) != 0 || (v25 & 4) != 0 )
      goto LABEL_39;
    goto LABEL_38;
  }
  if ( (*(_DWORD *)a3 & 0x10000) != 0 )
  {
LABEL_38:
    *v31 = 0;
    v16 = 1;
  }
LABEL_39:
  if ( !v28 )
  {
    if ( v16 )
      return WfpErrorToNtStatus(v24);
    v24 = WfpReportAppErrorAsNtStatus(v23, (int)"IPsecHandleSALookupFailure", -1073741608);
    goto LABEL_52;
  }
  *(_DWORD *)(a3 + 80) = *(_DWORD *)(v28 + 216);
  if ( v16 )
  {
    *(_DWORD *)a3 |= 0x2000u;
    if ( v14 )
      _InterlockedOr((volatile signed __int32 *)(v14 + 168), 0x100u);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids, *a1);
  }
  v26 = IPsecCreatePktPendCtxt(*a1, v32, &v29);
  LODWORD(v24) = v26;
  if ( !v26 )
  {
    v24 = IPSecPendOrCopyPacket(a1, &v29, v19, v28);
    if ( !v24 )
      goto LABEL_54;
LABEL_52:
    if ( !v24 )
      goto LABEL_54;
  }
LABEL_53:
  v30 = v29;
  WfpNamedPoolFree(0x70617049u, (PVOID *)&v30);
LABEL_54:
  if ( v28 )
    IPSecDeRefSa(22LL, &v28);
  return WfpErrorToNtStatus(v24);
}
