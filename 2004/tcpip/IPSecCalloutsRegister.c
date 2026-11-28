/*
 * XREFs of IPSecCalloutsRegister @ 0x1C023ED04
 * Callers:
 *     IPSecInitializeCalloutModule @ 0x1C02407A8 (IPSecInitializeCalloutModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPSecCalloutsUnregister @ 0x1C023EF84 (IPSecCalloutsUnregister.c)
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
  __int128 v19; // [rsp+28h] [rbp-38h] BYREF
  int v20; // [rsp+38h] [rbp-28h]
  int v21; // [rsp+3Ch] [rbp-24h]
  __int64 v22; // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v23)(); // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]

  v0 = 0LL;
  v1 = &off_1C01C72F0;
  v21 = 0;
  v24 = 0LL;
  v18 = 0;
  v2 = 0LL;
  while ( 1 )
  {
    v3 = *(_OWORD *)*(v1 - 2);
    v22 = (__int64)*(v1 - 1);
    v23 = *v1;
    v20 = *((_DWORD *)v1 + 2);
    v19 = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0(&v19, &v18);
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
