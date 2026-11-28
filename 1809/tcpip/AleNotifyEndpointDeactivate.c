/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C003C6F8
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     RawCloseEndpoint @ 0x1C00A9824 (RawCloseEndpoint.c)
 *     TcpRemoveTcb @ 0x1C013A5F8 (TcpRemoveTcb.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00AED9C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00C0450 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C015DA9C (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  int v7; // edi
  __int64 v8; // r14
  unsigned __int16 v9; // r15
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // r12d
  int v14; // r12d
  void *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int16 v21; // ax
  __int64 v22; // rcx
  int v23; // r8d
  _QWORD v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh]
  _BYTE *v27; // [rsp+48h] [rbp-B8h]
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h]
  _QWORD v32[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[14]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[48]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v35[592]; // [rsp+130h] [rbp+30h] BYREF
  int v36; // [rsp+380h] [rbp+280h] BYREF
  int *v37; // [rsp+388h] [rbp+288h]
  int v38; // [rsp+390h] [rbp+290h]
  int *v39; // [rsp+398h] [rbp+298h]
  int v40; // [rsp+3A0h] [rbp+2A0h]
  __int64 v41; // [rsp+3A8h] [rbp+2A8h]
  int v42; // [rsp+3B0h] [rbp+2B0h]
  __int64 v43; // [rsp+3B8h] [rbp+2B8h]
  int v44; // [rsp+3C0h] [rbp+2C0h]
  __int64 v45; // [rsp+3C8h] [rbp+2C8h]
  int v46; // [rsp+3D0h] [rbp+2D0h]
  __int64 v47; // [rsp+3D8h] [rbp+2D8h]
  int v48; // [rsp+3E0h] [rbp+2E0h]
  __int64 v49; // [rsp+3E8h] [rbp+2E8h]
  int v50; // [rsp+3F0h] [rbp+2F0h]
  __int64 v51; // [rsp+3F8h] [rbp+2F8h]
  int v52; // [rsp+400h] [rbp+300h]
  __int64 v53; // [rsp+408h] [rbp+308h]
  int v54; // [rsp+410h] [rbp+310h]
  __int64 v55; // [rsp+418h] [rbp+318h]
  int v56; // [rsp+420h] [rbp+320h]
  void *v57; // [rsp+428h] [rbp+328h]
  int v58; // [rsp+430h] [rbp+330h]
  _QWORD *v59; // [rsp+438h] [rbp+338h]
  int v60; // [rsp+440h] [rbp+340h]
  __int64 v61; // [rsp+448h] [rbp+348h]
  _BYTE v62[208]; // [rsp+450h] [rbp+350h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (v8 = 0LL, (*(_DWORD *)(a1 + 36) & 0x10) != 0) )
    v8 = *(_QWORD *)(a1 + 480);
  v24[0] = 0LL;
  v24[1] = 0LL;
  v9 = (*(_WORD *)(a1 + 40) != 2) + 64;
  if ( (unsigned int)KfdIsLayerEmpty(v9) || !*(_QWORD *)(a1 + 544) )
    return 0LL;
  memset(v35, 0, sizeof(v35));
  memset(v32, 0, sizeof(v32));
  memset(v33, 0, sizeof(v33));
  memset(v34, 0, 0x28uLL);
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 488);
    v32[2] = a2;
    v13 = *(_DWORD *)(a1 + 32);
    LODWORD(v32[3]) = a3;
    v14 = v13 & 0x10;
    v32[1] = a1;
    v15 = &gAleNullSid;
    v29 = *(_QWORD *)(v12 + 16);
    v28 = *(unsigned __int16 *)(v12 + 10);
    v16 = *(_QWORD *)(a1 + 496);
    v31 = v16 + 104;
    v30 = *(_DWORD *)(v16 + 48);
    if ( *(_QWORD *)(v16 + 168) )
      v15 = *(void **)(v16 + 168);
    v17 = *(_QWORD *)(v16 + 96);
    if ( !v17
      || (v18 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), v24), v11 = 0LL, (v6 = v18) == 0) )
    {
      v36 = 37;
      v37 = &v28;
      v39 = &v30;
      v38 = 38;
      v40 = 0;
      if ( v8 )
        v41 = **(_QWORD **)(v8 + 16);
      else
        v41 = 0LL;
      v42 = 7;
      if ( v8 )
        v43 = *(int *)(v8 + 24);
      else
        v43 = 0LL;
      v19 = *(int *)(a1 + 24);
      v20 = *(unsigned __int16 *)(a1 + 42);
      v44 = 3;
      v45 = v20;
      v46 = 2;
      v47 = v19;
      v48 = 1;
      if ( (_DWORD)v19 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v49 = *(_QWORD *)(a1 + 16)) == 0 )
        v49 = 0LL;
      v50 = 4;
      if ( (_DWORD)v19 == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 && (v21 = *(_WORD *)(a1 + 44)) != 0 )
        v51 = v21;
      else
        v51 = 0LL;
      v52 = 18;
      if ( v8 )
        v53 = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v53 = 0LL;
      v22 = *(unsigned __int16 *)(a1 + 40);
      v54 = 35;
      v56 = 44;
      v57 = v15;
      v58 = 45;
      v55 = v14 != 0 ? 0x10 : 0;
      v60 = 47;
      v59 = v24;
      v61 = *(unsigned int *)(a1 + 620);
      WfpMarshalIncomingValues(v22, &v36, 13LL, v62);
      v25[0] = v9;
      v27 = v62;
      v26 = v23;
      AlepSetEndpointClosureLayerMetadata(a1, v35);
      LOBYTE(v33[8]) = 1;
      v33[0] = AleDuplicateDeactivateNotifyContext;
      v33[4] = AleNotifyEndpointDeactivateComplete;
      v33[10] = v32;
      v7 = KfdClassify(v9, v25, v35, 0LL, v33, v34);
      if ( v7 >= 0 && LOBYTE(v33[11]) )
        v7 = 259;
    }
  }
  WfpAleFreeMarshaledFqbnValue(v24, v11);
  if ( !v6 )
    LODWORD(v6) = v7;
  return (unsigned int)v6;
}
