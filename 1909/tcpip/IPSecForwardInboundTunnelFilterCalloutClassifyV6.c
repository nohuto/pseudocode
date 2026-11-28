/*
 * XREFs of IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C0242580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C015BA8C (WfpNlShimMarshalForwardFields.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C01764A8 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecInboundForwardDoTunnelProcessing @ 0x1C0242D64 (IPSecInboundForwardDoTunnelProcessing.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024326C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024C2A0 (IPsecDestroyFwdStateTokenInfo.c)
 */

unsigned __int64 __fastcall IPSecForwardInboundTunnelFilterCalloutClassifyV6(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned int *v7; // rbx
  unsigned __int64 result; // rax
  _QWORD *v12; // rbx
  unsigned int *v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v15; // [rsp+60h] [rbp-A0h]
  unsigned int *v16; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[96]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[240]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0LL;
  v13 = 0LL;
  memset(v17, 0, sizeof(v17));
  v14 = 0LL;
  v15 = 0LL;
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v18);
    HIDWORD(v14) = 15;
    LOWORD(v14) = 10;
    a1 = &v14;
    v15 = v18;
  }
  result = IPSecInboundForwardDoTunnelProcessing(41LL, a3, a1);
  if ( (_BYTE)result )
  {
    v12 = (_QWORD *)a3;
    do
    {
      result = IPSecInboundTunnelFilterCalloutClassifyCommon(
                 6,
                 (_DWORD)a1,
                 a2,
                 (unsigned int)&off_1C01CBA20,
                 a3,
                 a5,
                 (__int64)&v13,
                 (__int64)v17,
                 (__int64)a7);
      if ( *a7 != 4098 )
        break;
      v12 = (_QWORD *)*v12;
    }
    while ( v12 );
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
      v16 = v13;
      IPsecDestroyFwdStateTokenInfo(v13, v13[73]);
      return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v16);
    }
  }
  return result;
}
