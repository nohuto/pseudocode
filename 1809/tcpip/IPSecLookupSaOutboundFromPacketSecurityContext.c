/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C02382B0
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C0197240 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019DD84 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019E7EC (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019ED34 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C0236BFC (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C023CF24 (IPSecTraceFilter.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024181C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0247870 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecLookupSaOutboundFromPacketSecurityContext(
        NET_BUFFER_LIST *a1,
        int *a2,
        _DWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _OWORD *a7)
{
  __int64 v10; // rdi
  __int64 v11; // r13
  _QWORD *v12; // r14
  _DWORD *v13; // r15
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  _OWORD *v18; // r12
  int v19; // esi
  __int64 v20; // rcx
  _OWORD *v21; // rsi
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v26; // [rsp+60h] [rbp-91h] BYREF
  _OWORD v27[4]; // [rsp+70h] [rbp-81h] BYREF
  _OWORD v28[8]; // [rsp+B0h] [rbp-41h] BYREF
  int v30; // [rsp+148h] [rbp+57h] BYREF
  __int64 matched; // [rsp+150h] [rbp+5Fh]

  matched = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  memset(v27, 0, sizeof(v27));
  v12 = a6;
  v30 = 0;
  *a4 = 0LL;
  *a3 = 0;
  *v12 = 0LL;
  v13 = a5;
  *a5 = 0;
  if ( *((_QWORD *)a2 + 11) && IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    *a4 = *((_QWORD *)a2 + 11);
    *a3 = 1;
    return v10;
  }
  *v13 = IPSecGetTunnelFilterIdFromOutboundContext(a2, &v26);
  *a3 = IPSecGetTransportFilterIdFromOutboundContext();
  WfpAcquireFastReadLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  if ( *a3 )
  {
    v14 = *((_QWORD *)a2 + 12);
    v15 = *(_OWORD *)(a2 + 6);
    v27[0] = *(_OWORD *)(a2 + 2);
    v16 = *(_OWORD *)(a2 + 10);
    v27[1] = v15;
    v17 = *(_OWORD *)(a2 + 14);
    v27[2] = v16;
    v27[3] = v17;
    IPsecGetSpecificTuplesFromEndptIfAvail(v14, (__int64)v27, &v30);
    v18 = v27;
    matched = IPSecDetermineSaMatchOutbound(
                (__int64)a5,
                (__int64)v27,
                v30,
                *((_QWORD *)a2 + 12),
                0LL,
                0,
                1,
                a2 + 106,
                1,
                0LL,
                (__int64)a4);
    if ( !matched )
    {
      IPSecRefOffloadParams(3LL, *a4);
      *((_QWORD *)a2 + 11) = *a4;
    }
  }
  else
  {
    v18 = 0LL;
  }
  if ( *v13 )
  {
    v19 = *a2;
    if ( (*a2 & 0x20000) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(a2, 0LL, 0LL) )
    {
      *v13 = 0;
    }
    else
    {
      if ( (v19 & 2) != 0 && (v19 & 0x80000) != 0 && !IPSecIsPacketTunnelSendInjected((__int64)a1) )
      {
        v20 = *((_QWORD *)a2 + 77);
        if ( v20 )
        {
          if ( (*(_DWORD *)(v20 + 508) & 0x40) != 0 )
            *v12 = v20;
        }
      }
      if ( !*v12 )
      {
        v18 = a2 + 132;
        v21 = a7;
        if ( (*a2 & 0x10000000) != 0 && !IPSecIsPacketTunnelSendInjected((__int64)a1) )
        {
          memset(v28, 0, 0x40uLL);
          if ( (*a2 & 0x80000) != 0 )
          {
            v10 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v28);
            if ( v10 )
            {
LABEL_33:
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x18u,
                  (__int64)&WPP_fbd7f8f288a6319fc06c3c0a96f92347_Traceguids);
              }
              IPSecTraceFilter(v18, 4LL);
              return v10;
            }
            v22 = v28[1];
            *v21 = v28[0];
            v23 = v28[2];
            v21[1] = v22;
            v24 = v28[3];
            v21[2] = v23;
          }
          else
          {
            *v21 = *(_OWORD *)(a2 + 2);
            v21[1] = *(_OWORD *)(a2 + 6);
            v21[2] = *(_OWORD *)(a2 + 10);
            v24 = *(_OWORD *)(a2 + 14);
          }
          v21[3] = v24;
        }
        v11 = IPSecDetermineSaMatchOutbound(
                v26,
                (__int64)(a2 + 132),
                0,
                *((_QWORD *)a2 + 12),
                *((_QWORD *)a2 + 75),
                0,
                0,
                a2 + 106,
                a2[152],
                v21,
                (__int64)v12);
        if ( !v11 )
        {
          IPSecRefOffloadParams(13LL, *v12);
          *((_QWORD *)a2 + 77) = *v12;
        }
      }
    }
  }
  if ( matched )
  {
    v10 = matched;
  }
  else if ( v11 )
  {
    v10 = v11;
  }
  WfpReleaseFastReadLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  if ( v10 )
    goto LABEL_33;
  return v10;
}
