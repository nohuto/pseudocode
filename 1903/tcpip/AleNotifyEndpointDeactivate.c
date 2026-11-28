/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C00643EC
 * Callers:
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C0067790 (WfpAleEndpointDeactivationHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0086B4C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00A8018 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C015F6CC (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  int v7; // edi
  __int64 v8; // r14
  unsigned __int16 v9; // r15
  __int64 v11; // rdx
  int v12; // r12d
  int v13; // r12d
  void *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  int v21; // r8d
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h]
  _QWORD v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v29[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v30[14]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v31[48]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v32[640]; // [rsp+130h] [rbp+30h] BYREF
  int v33; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int64 *v34; // [rsp+3B8h] [rbp+2B8h]
  int v35; // [rsp+3C0h] [rbp+2C0h]
  __int64 *v36; // [rsp+3C8h] [rbp+2C8h]
  int v37; // [rsp+3D0h] [rbp+2D0h]
  __int64 v38; // [rsp+3D8h] [rbp+2D8h]
  int v39; // [rsp+3E0h] [rbp+2E0h]
  __int64 v40; // [rsp+3E8h] [rbp+2E8h]
  int v41; // [rsp+3F0h] [rbp+2F0h]
  __int64 v42; // [rsp+3F8h] [rbp+2F8h]
  int v43; // [rsp+400h] [rbp+300h]
  __int64 v44; // [rsp+408h] [rbp+308h]
  int v45; // [rsp+410h] [rbp+310h]
  __int64 v46; // [rsp+418h] [rbp+318h]
  int v47; // [rsp+420h] [rbp+320h]
  __int64 v48; // [rsp+428h] [rbp+328h]
  int v49; // [rsp+430h] [rbp+330h]
  __int64 v50; // [rsp+438h] [rbp+338h]
  int v51; // [rsp+440h] [rbp+340h]
  __int64 v52; // [rsp+448h] [rbp+348h]
  int v53; // [rsp+450h] [rbp+350h]
  void *v54; // [rsp+458h] [rbp+358h]
  int v55; // [rsp+460h] [rbp+360h]
  _QWORD *v56; // [rsp+468h] [rbp+368h]
  int v57; // [rsp+470h] [rbp+370h]
  __int64 v58; // [rsp+478h] [rbp+378h]
  _BYTE v59[208]; // [rsp+480h] [rbp+380h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (v8 = 0LL, (*(_DWORD *)(a1 + 36) & 0x10) != 0) )
    v8 = *(_QWORD *)(a1 + 480);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v9 = (*(_WORD *)(a1 + 40) != 2) + 64;
  if ( (unsigned int)KfdIsLayerEmpty(v9) || !*(_QWORD *)(a1 + 544) )
    return 0LL;
  memset(v32, 0, sizeof(v32));
  memset(v29, 0, sizeof(v29));
  memset(v30, 0, 0x68uLL);
  memset(v31, 0, 0x28uLL);
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 488);
    v29[2] = a2;
    v12 = *(_DWORD *)(a1 + 32);
    LODWORD(v29[3]) = a3;
    v13 = v12 & 0x10;
    v29[1] = a1;
    v14 = &gAleNullSid;
    v25 = *(_QWORD *)(v11 + 16);
    LODWORD(v24) = *(unsigned __int16 *)(v11 + 10);
    v15 = *(_QWORD *)(a1 + 496);
    v27 = v15 + 136;
    LODWORD(v26) = *(_DWORD *)(v15 + 48);
    if ( *(_QWORD *)(v15 + 200) )
      v14 = *(void **)(v15 + 200);
    v16 = *(_QWORD *)(v15 + 96);
    if ( !v16 || (v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), v28)) == 0 )
    {
      v33 = 37;
      v34 = &v24;
      v36 = &v26;
      v35 = 38;
      v37 = 0;
      if ( v8 )
        v38 = **(_QWORD **)(v8 + 16);
      else
        v38 = 0LL;
      v39 = 7;
      if ( v8 )
        v40 = *(int *)(v8 + 24);
      else
        v40 = 0LL;
      v17 = *(int *)(a1 + 24);
      v18 = *(unsigned __int16 *)(a1 + 42);
      v41 = 3;
      v42 = v18;
      v43 = 2;
      v44 = v17;
      v45 = 1;
      if ( (_DWORD)v17 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v46 = *(_QWORD *)(a1 + 16)) == 0 )
        v46 = 0LL;
      v47 = 4;
      if ( (_DWORD)v17 == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 && (v19 = *(_WORD *)(a1 + 44)) != 0 )
        v48 = v19;
      else
        v48 = 0LL;
      v49 = 18;
      if ( v8 )
        v50 = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v50 = 0LL;
      v20 = *(unsigned __int16 *)(a1 + 40);
      v51 = 35;
      v53 = 44;
      v54 = v14;
      v55 = 45;
      v52 = v13 != 0 ? 0x10 : 0;
      v57 = 47;
      v56 = v28;
      v58 = *(unsigned int *)(a1 + 620);
      WfpMarshalIncomingValues(v20, &v33, 13LL, v59);
      LOWORD(v22) = v9;
      v23 = v59;
      HIDWORD(v22) = v21;
      AlepSetEndpointClosureLayerMetadata(a1, v32);
      LOBYTE(v30[8]) = 1;
      v30[0] = AleDuplicateDeactivateNotifyContext;
      v30[4] = AleNotifyEndpointDeactivateComplete;
      v30[10] = v29;
      v7 = KfdClassify(v9, &v22, v32, 0LL, v30, v31);
      if ( v7 >= 0 && LOBYTE(v30[11]) )
        v7 = 259;
    }
  }
  WfpAleFreeMarshaledFqbnValue(v28);
  if ( !v6 )
    LODWORD(v6) = v7;
  return (unsigned int)v6;
}
