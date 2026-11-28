/*
 * XREFs of IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C023F640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C012E0F8 (WfpNlShimMarshalForwardFields.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014BE50 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x1C0240BAC (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C02499D0 (IPsecDestroyFwdStateTokenInfo.c)
 */

unsigned __int64 __fastcall IPSecForwardOutboundTunnelFilterCalloutClassifyV6(
        __int128 *a1,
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
  __int128 v14; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int *v15; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v16[96]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[240]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0LL;
  v13 = 0LL;
  memset(v16, 0, sizeof(v16));
  v14 = 0LL;
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v17);
    DWORD1(v14) = 15;
    LOWORD(v14) = 10;
    a1 = &v14;
    *((_QWORD *)&v14 + 1) = v17;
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
                 (__int64)v16,
                 (__int64)&off_1C01C8BC8,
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
      v15 = v13;
      IPsecDestroyFwdStateTokenInfo(v13, v13[73]);
      return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v15);
    }
  }
  return result;
}
