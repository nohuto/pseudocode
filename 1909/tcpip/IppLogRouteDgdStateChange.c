/*
 * XREFs of IppLogRouteDgdStateChange @ 0x1C005F014
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x1C005EC40 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateRouteDgdState @ 0x1C017E6E0 (IppUpdateRouteDgdState.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppGetAddressesFromRoute @ 0x1C017C6E8 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq @ 0x1C017EF20 (McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq.c)
 */

char __fastcall IppLogRouteDgdStateChange(__int64 a1, int a2, int a3, int a4, int a5, char a6, int a7)
{
  char result; // al
  const GUID *v12; // r8
  int v13; // r13d
  const GUID *v14; // r9
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // [rsp+C8h] [rbp-80h] BYREF
  int v18; // [rsp+CCh] [rbp-7Ch] BYREF
  int v19; // [rsp+D0h] [rbp-78h] BYREF
  int v20; // [rsp+D4h] [rbp-74h] BYREF
  int v21; // [rsp+D8h] [rbp-70h] BYREF
  int v22; // [rsp+DCh] [rbp-6Ch] BYREF
  int v23; // [rsp+E0h] [rbp-68h] BYREF
  int v24; // [rsp+E4h] [rbp-64h] BYREF
  int v25; // [rsp+E8h] [rbp-60h] BYREF
  int v26; // [rsp+ECh] [rbp-5Ch] BYREF
  int v27; // [rsp+F0h] [rbp-58h] BYREF
  int v28; // [rsp+F4h] [rbp-54h] BYREF
  int v29; // [rsp+F8h] [rbp-50h] BYREF
  int v30; // [rsp+FCh] [rbp-4Ch] BYREF
  int v31; // [rsp+100h] [rbp-48h] BYREF
  int v32; // [rsp+104h] [rbp-44h] BYREF
  _BYTE v33[128]; // [rsp+108h] [rbp-40h] BYREF
  _BYTE v34[128]; // [rsp+188h] [rbp+40h] BYREF
  _BYTE pData[32]; // [rsp+208h] [rbp+C0h] BYREF
  _DWORD *v36; // [rsp+228h] [rbp+E0h]
  __int64 v37; // [rsp+230h] [rbp+E8h]
  _BYTE *v38; // [rsp+238h] [rbp+F0h]
  _DWORD v39[2]; // [rsp+240h] [rbp+F8h] BYREF
  int *v40; // [rsp+248h] [rbp+100h]
  __int64 v41; // [rsp+250h] [rbp+108h]
  _DWORD *v42; // [rsp+258h] [rbp+110h]
  __int64 v43; // [rsp+260h] [rbp+118h]
  _BYTE *v44; // [rsp+268h] [rbp+120h]
  _DWORD v45[2]; // [rsp+270h] [rbp+128h] BYREF
  int *v46; // [rsp+278h] [rbp+130h]
  __int64 v47; // [rsp+280h] [rbp+138h]
  __int64 v48; // [rsp+288h] [rbp+140h]
  __int64 v49; // [rsp+290h] [rbp+148h]
  int *v50; // [rsp+298h] [rbp+150h]
  __int64 v51; // [rsp+2A0h] [rbp+158h]
  int *v52; // [rsp+2A8h] [rbp+160h]
  __int64 v53; // [rsp+2B0h] [rbp+168h]
  int *v54; // [rsp+2B8h] [rbp+170h]
  __int64 v55; // [rsp+2C0h] [rbp+178h]
  int *v56; // [rsp+2C8h] [rbp+180h]
  __int64 v57; // [rsp+2D0h] [rbp+188h]
  int *v58; // [rsp+2D8h] [rbp+190h]
  __int64 v59; // [rsp+2E0h] [rbp+198h]
  int *v60; // [rsp+2E8h] [rbp+1A0h]
  __int64 v61; // [rsp+2F0h] [rbp+1A8h]
  int *v62; // [rsp+2F8h] [rbp+1B0h]
  __int64 v63; // [rsp+300h] [rbp+1B8h]
  int *v64; // [rsp+308h] [rbp+1C0h]
  __int64 v65; // [rsp+310h] [rbp+1C8h]
  int *v66; // [rsp+318h] [rbp+1D0h]
  __int64 v67; // [rsp+320h] [rbp+1D8h]
  int *v68; // [rsp+328h] [rbp+1E0h]
  __int64 v69; // [rsp+330h] [rbp+1E8h]
  int *v70; // [rsp+338h] [rbp+1F0h]
  __int64 v71; // [rsp+340h] [rbp+1F8h]
  int *v72; // [rsp+348h] [rbp+200h]
  __int64 v73; // [rsp+350h] [rbp+208h]

  memset(v34, 0, sizeof(v34));
  memset(v33, 0, sizeof(v33));
  result = 0;
  v17 = 0;
  v19 = 0;
  v18 = 0;
  if ( a2 != *(_DWORD *)(a1 + 116)
    || (byte_1C020ACB5 & 2) != 0
    && (a3 != *(_DWORD *)(a1 + 136) || a4 != *(_DWORD *)(a1 + 132) || a5 != *(_DWORD *)(a1 + 128)) )
  {
    result = IppGetAddressesFromRoute(
               a1,
               (unsigned int)&v19,
               (unsigned int)v34,
               (unsigned int)&v18,
               (__int64)v33,
               (__int64)&v17);
    v13 = v17;
    if ( a2 != *(_DWORD *)(a1 + 116) && hProvider > 5u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
      if ( result )
      {
        v15 = *(_QWORD *)(a1 + 48);
        v17 = v13;
        v20 = *(_DWORD *)(v15 + 8);
        v21 = *(_DWORD *)(*(_QWORD *)(v15 + 40) + 20LL);
        v16 = **(_DWORD **)(v15 + 40);
        v26 = *(_DWORD *)(a1 + 136);
        v28 = *(_DWORD *)(a1 + 132);
        v30 = *(_DWORD *)(a1 + 128);
        v31 = *(_DWORD *)(a1 + 124);
        v36 = v39;
        v38 = v34;
        v39[0] = (unsigned __int16)v19;
        v40 = &v17;
        v42 = v45;
        v44 = v33;
        v45[0] = (unsigned __int16)v18;
        v46 = &v20;
        v48 = v15 + 52;
        v50 = &v21;
        v52 = &v22;
        v54 = &v23;
        v56 = &v24;
        v58 = &v25;
        v60 = &v26;
        v62 = &v27;
        v64 = &v28;
        v66 = &v29;
        v68 = &v30;
        v70 = &v31;
        v22 = v16;
        v23 = a2;
        v24 = (int)v14;
        v25 = a3;
        v27 = a4;
        v29 = a5;
        v32 = a7;
        v37 = 2LL;
        v39[1] = 0;
        v41 = 4LL;
        v43 = 2LL;
        v45[1] = 0;
        v47 = 4LL;
        v49 = 16LL;
        v51 = 4LL;
        v53 = 4LL;
        v55 = 4LL;
        v57 = 4LL;
        v59 = 4LL;
        v61 = 4LL;
        v63 = 4LL;
        v65 = 4LL;
        v67 = 4LL;
        v69 = 4LL;
        v71 = 4LL;
        v72 = &v32;
        v73 = 4LL;
        result = TlgWrite(
                   (TraceLoggingHProvider)&hProvider,
                   &unk_1C01D2C66,
                   v12,
                   v14,
                   0x15u,
                   (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB5 & 2) != 0 )
      return McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               **(_QWORD **)(a1 + 48),
               (_DWORD)v12,
               v19,
               (__int64)v34,
               v18,
               (__int64)v33,
               v13,
               ***(_DWORD ***)(a1 + 48),
               *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL),
               a2,
               *(_DWORD *)(a1 + 116),
               a3,
               *(_DWORD *)(a1 + 136),
               a4,
               *(_DWORD *)(a1 + 132),
               a5,
               *(_DWORD *)(a1 + 128),
               *(_DWORD *)(a1 + 124),
               a6,
               *(_DWORD *)(a1 + 120),
               *(_BYTE *)(a1 + 140),
               a7);
  }
  return result;
}
