/*
 * XREFs of IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0242850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C015BA8C (WfpNlShimMarshalForwardFields.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C01764A8 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x1C0243D94 (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02441F0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024C2A0 (IPsecDestroyFwdStateTokenInfo.c)
 */

unsigned __int64 __fastcall IPSecForwardOutboundTunnelFilterCalloutClassifyV6(
        __int64 *a1,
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
                 (__int64)v17,
                 (__int64)&off_1C01CBAA8,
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
      v16 = v13;
      IPsecDestroyFwdStateTokenInfo(v13, v13[73]);
      return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v16);
    }
  }
  return result;
}
