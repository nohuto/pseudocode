/*
 * XREFs of IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C021D240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C0126EEC (WfpNlShimMarshalForwardFields.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014354C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x1C021E790 (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C022714C (IPsecDestroyFwdStateTokenInfo.c)
 */

unsigned __int64 __fastcall IPSecForwardOutboundTunnelFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned int *v7; // rbx
  unsigned __int64 result; // rax
  int v12; // [rsp+20h] [rbp-E0h]
  unsigned int *v13; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v14; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+64h] [rbp-9Ch]
  _BYTE *v17; // [rsp+68h] [rbp-98h]
  _BYTE v18[96]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[240]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0LL;
  v13 = 0LL;
  memset(v18, 0, sizeof(v18));
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v19);
    v16 = 15;
    v15 = 10;
    a1 = &v15;
    v17 = v19;
  }
  result = IPSecOutboundForwardDoTunnelProcessing(41LL, a3, a1);
  if ( (_BYTE)result )
  {
    do
    {
      result = IPSecOutboundTunnelFilterCalloutClassifyCommon(
                 (_DWORD)a1,
                 a2,
                 (_DWORD)a3,
                 a5,
                 v12,
                 (__int64)&v13,
                 (__int64)v18,
                 (__int64)&off_1C01B0E68,
                 (__int64)a7);
      if ( *a7 != 4098 )
        break;
      a3 = (_QWORD *)*a3;
    }
    while ( a3 );
    v7 = v13;
  }
  else
  {
    *a7 = 4098;
  }
  if ( v7 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v7 + 53, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v14 = v13;
      IPsecDestroyFwdStateTokenInfo(v13, v13[73]);
      return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v14);
    }
  }
  return result;
}
