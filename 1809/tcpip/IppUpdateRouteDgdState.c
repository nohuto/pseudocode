/*
 * XREFs of IppUpdateRouteDgdState @ 0x1C017CC90
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C0098B60 (IpNlpSuspectPathReachability.c)
 *     IppIsRouteDead @ 0x1C00CB3E8 (IppIsRouteDead.c)
 *     IppSetAllRouteState @ 0x1C017C6B4 (IppSetAllRouteState.c)
 * Callees:
 *     IppNotifyRouteChange @ 0x1C00B2838 (IppNotifyRouteChange.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C017AF54 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq @ 0x1C017D874 (McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq.c)
 */

void __fastcall IppUpdateRouteDgdState(__int64 a1, int a2, char a3, char a4, int a5)
{
  int v5; // eax
  int v7; // edi
  int v8; // esi
  int v9; // r14d
  int v10; // r15d
  __int64 v11; // rdx
  int v12; // eax
  int v13; // r8d
  int v14; // r13d
  BOOLEAN v15; // al
  const GUID *v16; // r9
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  int v21; // [rsp+CCh] [rbp-7Ch] BYREF
  int v22; // [rsp+D0h] [rbp-78h] BYREF
  int v23; // [rsp+D4h] [rbp-74h] BYREF
  int v24; // [rsp+D8h] [rbp-70h] BYREF
  int v25; // [rsp+DCh] [rbp-6Ch] BYREF
  int v26; // [rsp+E0h] [rbp-68h] BYREF
  int v27; // [rsp+E4h] [rbp-64h] BYREF
  int v28; // [rsp+E8h] [rbp-60h] BYREF
  int v29; // [rsp+ECh] [rbp-5Ch] BYREF
  int v30; // [rsp+F0h] [rbp-58h] BYREF
  int v31; // [rsp+F4h] [rbp-54h] BYREF
  int v32; // [rsp+F8h] [rbp-50h] BYREF
  int v33; // [rsp+FCh] [rbp-4Ch] BYREF
  int v34; // [rsp+100h] [rbp-48h] BYREF
  int v35; // [rsp+104h] [rbp-44h] BYREF
  int v36; // [rsp+108h] [rbp-40h] BYREF
  int v37; // [rsp+10Ch] [rbp-3Ch] BYREF
  int v38; // [rsp+110h] [rbp-38h]
  _BYTE v39[128]; // [rsp+118h] [rbp-30h] BYREF
  _BYTE v40[128]; // [rsp+198h] [rbp+50h] BYREF
  _BYTE pData[32]; // [rsp+218h] [rbp+D0h] BYREF
  _DWORD *v42; // [rsp+238h] [rbp+F0h]
  __int64 v43; // [rsp+240h] [rbp+F8h]
  _BYTE *v44; // [rsp+248h] [rbp+100h]
  _DWORD v45[2]; // [rsp+250h] [rbp+108h] BYREF
  int *v46; // [rsp+258h] [rbp+110h]
  __int64 v47; // [rsp+260h] [rbp+118h]
  _DWORD *v48; // [rsp+268h] [rbp+120h]
  __int64 v49; // [rsp+270h] [rbp+128h]
  _BYTE *v50; // [rsp+278h] [rbp+130h]
  _DWORD v51[2]; // [rsp+280h] [rbp+138h] BYREF
  int *v52; // [rsp+288h] [rbp+140h]
  __int64 v53; // [rsp+290h] [rbp+148h]
  __int64 v54; // [rsp+298h] [rbp+150h]
  __int64 v55; // [rsp+2A0h] [rbp+158h]
  int *v56; // [rsp+2A8h] [rbp+160h]
  __int64 v57; // [rsp+2B0h] [rbp+168h]
  int *v58; // [rsp+2B8h] [rbp+170h]
  __int64 v59; // [rsp+2C0h] [rbp+178h]
  int *v60; // [rsp+2C8h] [rbp+180h]
  __int64 v61; // [rsp+2D0h] [rbp+188h]
  int *v62; // [rsp+2D8h] [rbp+190h]
  __int64 v63; // [rsp+2E0h] [rbp+198h]
  int *v64; // [rsp+2E8h] [rbp+1A0h]
  __int64 v65; // [rsp+2F0h] [rbp+1A8h]
  int *v66; // [rsp+2F8h] [rbp+1B0h]
  __int64 v67; // [rsp+300h] [rbp+1B8h]
  int *v68; // [rsp+308h] [rbp+1C0h]
  __int64 v69; // [rsp+310h] [rbp+1C8h]
  int *v70; // [rsp+318h] [rbp+1D0h]
  __int64 v71; // [rsp+320h] [rbp+1D8h]
  int *v72; // [rsp+328h] [rbp+1E0h]
  __int64 v73; // [rsp+330h] [rbp+1E8h]
  int *v74; // [rsp+338h] [rbp+1F0h]
  __int64 v75; // [rsp+340h] [rbp+1F8h]
  int *v76; // [rsp+348h] [rbp+200h]
  __int64 v77; // [rsp+350h] [rbp+208h]
  int *v78; // [rsp+358h] [rbp+210h]
  __int64 v79; // [rsp+360h] [rbp+218h]

  v5 = *(_DWORD *)(a1 + 120);
  v7 = *(_DWORD *)(a1 + 116);
  v8 = *(_DWORD *)(a1 + 128);
  v9 = *(_DWORD *)(a1 + 132);
  v10 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 116) = a2;
  v38 = v5;
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 120) = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
  if ( v12 )
  {
    if ( v12 == 2 )
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 136), 0);
      v12 = *(_DWORD *)(a1 + 116);
    }
  }
  else if ( a4 )
  {
    *(_DWORD *)(a1 + 128) = 0;
    *(_DWORD *)(a1 + 132) = 0;
    *(_BYTE *)(a1 + 140) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 140) = 1;
  }
  v23 = 0;
  v22 = 0;
  v21 = 0;
  if ( v7 != v12
    || (byte_1C0206F35 & 2) != 0
    && (v10 != *(_DWORD *)(a1 + 136) || v9 != *(_DWORD *)(a1 + 132) || v8 != *(_DWORD *)(a1 + 128)) )
  {
    IppGetAddressesFromRoute(a1, &v22, (__int64)v40, &v21, (__int64)v39, &v23);
    v14 = v23;
    if ( v7 != *(_DWORD *)(a1 + 116) && hProvider > 5u )
    {
      v15 = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
      v13 = 0;
      if ( v15 )
      {
        v17 = *(_QWORD *)(a1 + 48);
        v24 = v14;
        v25 = *(_DWORD *)(v17 + 8);
        v26 = *(_DWORD *)(*(_QWORD *)(v17 + 40) + 20LL);
        v18 = **(_DWORD **)(v17 + 40);
        v31 = *(_DWORD *)(a1 + 136);
        v33 = *(_DWORD *)(a1 + 132);
        v35 = *(_DWORD *)(a1 + 128);
        v36 = *(_DWORD *)(a1 + 124);
        v42 = v45;
        v44 = v40;
        v45[0] = (unsigned __int16)v22;
        v46 = &v24;
        v48 = v51;
        v50 = v39;
        v51[0] = (unsigned __int16)v21;
        v52 = &v25;
        v54 = v17 + 52;
        v56 = &v26;
        v58 = &v27;
        v60 = &v28;
        v62 = &v29;
        v64 = &v30;
        v66 = &v31;
        v68 = &v32;
        v70 = &v33;
        v72 = &v34;
        v74 = &v35;
        v76 = &v36;
        v27 = v18;
        v28 = v7;
        v29 = (int)v16;
        v30 = v10;
        v32 = v9;
        v34 = v8;
        v37 = a5;
        v43 = 2LL;
        v45[1] = 0;
        v47 = 4LL;
        v49 = 2LL;
        v51[1] = 0;
        v53 = 4LL;
        v55 = 16LL;
        v57 = 4LL;
        v59 = 4LL;
        v61 = 4LL;
        v63 = 4LL;
        v65 = 4LL;
        v67 = 4LL;
        v69 = 4LL;
        v71 = 4LL;
        v73 = 4LL;
        v75 = 4LL;
        v77 = 4LL;
        v78 = &v37;
        v79 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D068E, 0LL, v16, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F35 & 2) != 0 )
      McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        **(_QWORD **)(a1 + 48),
        v13,
        v22,
        (__int64)v40,
        v21,
        (__int64)v39,
        v14,
        ***(_DWORD ***)(a1 + 48),
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL),
        v7,
        *(_DWORD *)(a1 + 116),
        v10,
        *(_DWORD *)(a1 + 136),
        v9,
        *(_DWORD *)(a1 + 132),
        v8,
        *(_DWORD *)(a1 + 128),
        *(_DWORD *)(a1 + 124),
        v38,
        *(_DWORD *)(a1 + 120),
        *(_BYTE *)(a1 + 140),
        a5);
  }
  if ( a3 )
  {
    v19 = *(_DWORD *)(a1 + 116);
    if ( v7 != v19 && (!v19 || v19 == 1 && !v7) )
      IppNotifyRouteChange(a1, 0, v19 != 0 ? 1024 : 2048);
  }
}
