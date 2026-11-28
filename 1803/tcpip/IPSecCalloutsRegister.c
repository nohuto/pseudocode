/*
 * XREFs of IPSecCalloutsRegister @ 0x1C021C910
 * Callers:
 *     IPSecInitializeCalloutModule @ 0x1C021E380 (IPSecInitializeCalloutModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecCalloutsUnregister @ 0x1C021CB90 (IPSecCalloutsUnregister.c)
 */

__int64 IPSecCalloutsRegister()
{
  __int64 v0; // rsi
  __int64 (__fastcall **v1)(); // rbx
  unsigned __int64 v2; // rdi
  __int128 v3; // xmm0
  int v4; // eax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v19[3]; // [rsp+28h] [rbp-38h] BYREF

  v0 = 0LL;
  memset(v19, 0, sizeof(v19));
  v18 = 0;
  v1 = &off_1C01AF2A0;
  v2 = 0LL;
  while ( 1 )
  {
    v3 = *(_OWORD *)*(v1 - 2);
    *((_QWORD *)&v19[1] + 1) = *(v1 - 1);
    *(_QWORD *)&v19[2] = *v1;
    LODWORD(v19[1]) = *((_DWORD *)v1 + 2);
    v19[0] = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0(v19, &v18);
    if ( v4 < 0 )
      break;
    v6 = *(v1 - 2);
    v7 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data1;
    if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data1 )
      v7 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data4;
    if ( v7 )
    {
      v8 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data1;
      if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data1 )
        v8 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data4;
      if ( v8 )
      {
        v9 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data1;
        if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data1 )
          v9 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data4;
        if ( v9 )
        {
          v10 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data1;
          if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data1 )
            v10 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data4;
          if ( v10 )
          {
            v11 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data1;
            if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data1 )
              v11 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data4;
            if ( v11 )
            {
              v12 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data1;
              if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data1 )
                v12 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data4;
              if ( v12 )
              {
                v13 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data1;
                if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data1 )
                  v13 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data4;
                if ( v13 )
                {
                  v14 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data1;
                  if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data1 )
                    v14 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data4;
                  if ( v14 )
                  {
                    v15 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data1;
                    if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data1 )
                      v15 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data4;
                    if ( v15 )
                    {
                      v16 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data1;
                      if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data1 )
                        v16 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data4;
                      if ( !v16 )
                        gIPSecForwardInboundTunnelV6CalloutId = v18;
                    }
                    else
                    {
                      gIPSecForwardInboundTunnelV4CalloutId = v18;
                    }
                  }
                  else
                  {
                    gIPSecForwardOutboundTunnelV6CalloutId = v18;
                  }
                }
                else
                {
                  gIPSecForwardOutboundTunnelV4CalloutId = v18;
                }
              }
              else
              {
                gIPSecInboundTunnelV6CalloutId = v18;
              }
            }
            else
            {
              gIPSecInboundTunnelV4CalloutId = v18;
            }
          }
          else
          {
            gIPSecOutboundTunnelV6CalloutId = v18;
          }
        }
        else
        {
          gIPSecOutboundTunnelV4CalloutId = v18;
        }
      }
      else
      {
        gIPSecOutboundTransportV6CalloutId = v18;
      }
    }
    else
    {
      gIPSecOutboundTransportV4CalloutId = v18;
    }
    ++v2;
    v1 += 4;
    if ( v2 >= 0x14 )
      return v0;
  }
  v0 = WfpReportSysErrorAsNtStatus(v5, (int)"FwpsCalloutRegisterWithoutDevice0", v4);
  if ( v0 )
  {
    IPSecCalloutsUnregister(v2);
    WfpReportErrorIPSec(v0, "IPSecCalloutsRegister");
  }
  return v0;
}
