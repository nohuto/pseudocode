/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023C2F8
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0083518 (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01983E4 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019EEF8 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019F974 (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019FEC4 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C023AC00 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C024109C (IPSecTraceFilter.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0245A1C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C024BB10 (IPSecGetTunnelFilterIdFromOutboundContext.c)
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
  _OWORD v26[4]; // [rsp+70h] [rbp-81h] BYREF
  _OWORD v27[8]; // [rsp+B0h] [rbp-41h] BYREF
  struct _LOCK_STATE_EX v29; // [rsp+148h] [rbp+57h] BYREF
  int v30; // [rsp+150h] [rbp+5Fh] BYREF
  __int64 matched; // [rsp+158h] [rbp+67h]

  matched = 0LL;
  *(_WORD *)&v29.OldIrql = 0;
  v29.Flags = 0;
  v10 = 0LL;
  v11 = 0LL;
  memset(v26, 0, sizeof(v26));
  v12 = a6;
  v30 = 0;
  *a4 = 0LL;
  *a3 = 0;
  *v12 = 0LL;
  v13 = a5;
  *a5 = 0;
  if ( *((_QWORD *)a2 + 11) && IPSecIsPacketTunnelSendInjected() )
  {
    *a4 = *((_QWORD *)a2 + 11);
    *a3 = 1;
    return v10;
  }
  *v13 = IPSecGetTunnelFilterIdFromOutboundContext(a2, &a5);
  *a3 = IPSecGetTransportFilterIdFromOutboundContext();
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v29);
  if ( *a3 )
  {
    v14 = *((_QWORD *)a2 + 12);
    v15 = *(_OWORD *)(a2 + 6);
    v26[0] = *(_OWORD *)(a2 + 2);
    v16 = *(_OWORD *)(a2 + 10);
    v26[1] = v15;
    v17 = *(_OWORD *)(a2 + 14);
    v26[2] = v16;
    v26[3] = v17;
    IPsecGetSpecificTuplesFromEndptIfAvail(v14, (__int64)v26, &v30);
    v18 = v26;
    matched = IPSecDetermineSaMatchOutbound(
                (__int64)a6,
                (__int64)v26,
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
      if ( (v19 & 2) != 0 && (v19 & 0x80000) != 0 && !IPSecIsPacketTunnelSendInjected() )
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
        if ( (*a2 & 0x10000000) != 0 && !IPSecIsPacketTunnelSendInjected() )
        {
          memset(v27, 0, 0x40uLL);
          if ( (*a2 & 0x80000) != 0 )
          {
            v10 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v27);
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
                  (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids);
              }
              IPSecTraceFilter(v18, 4LL);
              return v10;
            }
            v22 = v27[1];
            *v21 = v27[0];
            v23 = v27[2];
            v21[1] = v22;
            v24 = v27[3];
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
                (__int64)a5,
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
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v29);
  if ( v10 )
    goto LABEL_33;
  return v10;
}
