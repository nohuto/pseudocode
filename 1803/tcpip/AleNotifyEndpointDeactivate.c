/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C00664E4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     RawCloseEndpoint @ 0x1C0086D24 (RawCloseEndpoint.c)
 *     TcpRemoveTcb @ 0x1C00F627C (TcpRemoveTcb.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0120C7C (WfpMarshalIncomingValues.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C012A50C (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  int v4; // edi
  __int64 v8; // rsi
  unsigned __int16 v9; // r15
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // r12d
  int v15; // r12d
  void *v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int16 v21; // ax
  __int64 v22; // rcx
  int v23; // r8d
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  void *v25; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh]
  _BYTE *v28; // [rsp+48h] [rbp-B8h]
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  _QWORD v33[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v34[14]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v35[48]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v36[592]; // [rsp+130h] [rbp+30h] BYREF
  int v37; // [rsp+380h] [rbp+280h] BYREF
  int *v38; // [rsp+388h] [rbp+288h]
  int v39; // [rsp+390h] [rbp+290h]
  int *v40; // [rsp+398h] [rbp+298h]
  int v41; // [rsp+3A0h] [rbp+2A0h]
  __int64 v42; // [rsp+3A8h] [rbp+2A8h]
  int v43; // [rsp+3B0h] [rbp+2B0h]
  __int64 v44; // [rsp+3B8h] [rbp+2B8h]
  int v45; // [rsp+3C0h] [rbp+2C0h]
  __int64 v46; // [rsp+3C8h] [rbp+2C8h]
  int v47; // [rsp+3D0h] [rbp+2D0h]
  __int64 v48; // [rsp+3D8h] [rbp+2D8h]
  int v49; // [rsp+3E0h] [rbp+2E0h]
  __int64 v50; // [rsp+3E8h] [rbp+2E8h]
  int v51; // [rsp+3F0h] [rbp+2F0h]
  __int64 v52; // [rsp+3F8h] [rbp+2F8h]
  int v53; // [rsp+400h] [rbp+300h]
  __int64 v54; // [rsp+408h] [rbp+308h]
  int v55; // [rsp+410h] [rbp+310h]
  __int64 v56; // [rsp+418h] [rbp+318h]
  int v57; // [rsp+420h] [rbp+320h]
  void *v58; // [rsp+428h] [rbp+328h]
  int v59; // [rsp+430h] [rbp+330h]
  __int64 *v60; // [rsp+438h] [rbp+338h]
  int v61; // [rsp+440h] [rbp+340h]
  __int64 v62; // [rsp+448h] [rbp+348h]
  _BYTE v63[208]; // [rsp+450h] [rbp+350h] BYREF

  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v8 = *(_QWORD *)(a1 + 480);
  else
    v8 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v9 = (*(_WORD *)(a1 + 40) != 2) + 64;
  if ( (unsigned int)KfdIsLayerEmpty(v9) || !*(_QWORD *)(a1 + 544) )
    return 0LL;
  memset(v36, 0, sizeof(v36));
  memset(v33, 0, sizeof(v33));
  memset(v34, 0, 0x68uLL);
  memset(v35, 0, 0x28uLL);
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v3 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 488);
    v33[2] = a2;
    v14 = *(_DWORD *)(a1 + 32);
    LODWORD(v33[3]) = a3;
    v15 = v14 & 0x10;
    v33[1] = a1;
    v16 = &gAleNullSid;
    v30 = *(_QWORD *)(v13 + 16);
    v29 = *(unsigned __int16 *)(v13 + 10);
    v17 = *(_QWORD *)(a1 + 496);
    v32 = v17 + 104;
    v31 = *(_DWORD *)(v17 + 48);
    if ( *(_QWORD *)(v17 + 160) )
      v16 = *(void **)(v17 + 160);
    v18 = *(_QWORD *)(v17 + 96);
    if ( !v18 || (v3 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL), &v24, v11, v12)) == 0 )
    {
      v37 = 37;
      v38 = &v29;
      v40 = &v31;
      v39 = 38;
      v41 = 0;
      if ( v8 )
        v42 = **(_QWORD **)(v8 + 16);
      else
        v42 = 0LL;
      v43 = 7;
      if ( v8 )
        v44 = *(int *)(v8 + 24);
      else
        v44 = 0LL;
      v19 = *(int *)(a1 + 24);
      v20 = *(unsigned __int16 *)(a1 + 42);
      v45 = 3;
      v46 = v20;
      v47 = 2;
      v48 = v19;
      v49 = 1;
      if ( (_DWORD)v19 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v50 = *(_QWORD *)(a1 + 16)) == 0 )
        v50 = 0LL;
      v51 = 4;
      if ( (_DWORD)v19 == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 && (v21 = *(_WORD *)(a1 + 44)) != 0 )
        v52 = v21;
      else
        v52 = 0LL;
      v53 = 18;
      if ( v8 )
        v54 = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v54 = 0LL;
      v22 = *(unsigned __int16 *)(a1 + 40);
      v55 = 35;
      v57 = 44;
      v58 = v16;
      v59 = 45;
      v56 = v15 != 0 ? 0x10 : 0;
      v61 = 47;
      v60 = &v24;
      v62 = *(unsigned int *)(a1 + 620);
      WfpMarshalIncomingValues(v22, &v37, 13LL, v63);
      v26[0] = v9;
      v28 = v63;
      v27 = v23;
      AlepSetEndpointClosureLayerMetadata(a1, v36);
      LOBYTE(v34[8]) = 1;
      v34[0] = AleDuplicateDeactivateNotifyContext;
      v34[4] = AleNotifyEndpointDeactivateComplete;
      v34[10] = v33;
      v4 = KfdClassify(v9, v26, v36, 0LL, v34, v35);
      if ( v4 >= 0 && LOBYTE(v34[11]) )
        v4 = 259;
    }
  }
  if ( v25 )
    WfpPoolFree(&v25);
  if ( v3 )
    return (unsigned int)v3;
  return (unsigned int)v4;
}
