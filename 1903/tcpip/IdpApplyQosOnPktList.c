/*
 * XREFs of IdpApplyQosOnPktList @ 0x1C0256720
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02571FC (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0257280 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0256458 (IdpQosSetFlowOnInboundPkt.c)
 */

__int64 __fastcall IdpApplyQosOnPktList(_QWORD *a1, __int64 a2, __int64 a3, __int128 *a4, int a5)
{
  __int64 v5; // rax
  _QWORD *v6; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  char v11; // cl
  int v12; // eax
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  int v17; // [rsp+28h] [rbp-48h]
  __int128 v18; // [rsp+2Ch] [rbp-44h]
  _QWORD v19[4]; // [rsp+40h] [rbp-30h] BYREF

  v5 = *(_QWORD *)(a3 + 56);
  v6 = 0LL;
  v16 = 0LL;
  v8 = 0LL;
  v17 = a5;
  v9 = *(_QWORD *)(v5 + 72);
  memset(v19, 0, 28);
  v18 = 0LL;
  if ( a5 )
  {
    switch ( a5 )
    {
      case 1:
        LOBYTE(v16) = *(_BYTE *)(v9 + 20);
        v10 = *(_DWORD *)(v9 + 24);
        break;
      case 2:
        LOBYTE(v16) = *(_BYTE *)(v9 + 28);
        v10 = *(_DWORD *)(v9 + 32);
        break;
      case 3:
        LOBYTE(v16) = *(_BYTE *)(v9 + 36);
        v10 = *(_DWORD *)(v9 + 40);
        break;
      default:
        LOBYTE(v16) = *(_BYTE *)(v9 + 44);
        v10 = *(_DWORD *)(v9 + 48);
        break;
    }
    HIDWORD(v16) = v10;
  }
  else
  {
    v11 = *(_BYTE *)(v9 + 8);
    HIDWORD(v16) = *(_DWORD *)(v9 + 12);
    v12 = *(_DWORD *)(v9 + 16);
    LOBYTE(v16) = v11;
    if ( v12 )
    {
      v13 = *a4;
      LOBYTE(v19[0]) = v11;
      v6 = v19;
      HIDWORD(v19[0]) = v12;
      *(_OWORD *)((char *)&v19[1] + 4) = v13;
    }
  }
  if ( a1 )
  {
    while ( 1 )
    {
      v14 = IdpQosSetFlowOnInboundPkt((__int64)a1, &v16, v6);
      v8 = v14;
      if ( v14 )
        break;
      a1 = (_QWORD *)*a1;
      if ( !a1 )
        return v8;
    }
    WfpReportError(v14, (int)"IdpApplyQosOnPktList");
  }
  return v8;
}
