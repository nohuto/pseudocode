/*
 * XREFs of AleInspectBindRequest @ 0x1C0046850
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00457A4 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0046408 (TcpIoControlEndpoint.c)
 *     InetInspectBindEndpointRequest @ 0x1C0084BF4 (InetInspectBindEndpointRequest.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0120C7C (WfpMarshalIncomingValues.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C0129980 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C012A360 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectBindRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rsi
  int v8; // edi
  char v9; // r13
  unsigned __int16 v11; // r12
  _OWORD *v13; // r15
  __int64 v14; // r9
  __int128 v15; // xmm0
  int v16; // eax
  __int64 v17; // rdx
  int v18; // r8d
  __int64 v19; // r8
  int v20; // eax
  void *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // r8d
  __int64 v27; // rax
  __int64 v28; // xmm1_8
  int v29; // eax
  int v31; // [rsp+30h] [rbp-D0h]
  void *v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  void *v35; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+54h] [rbp-ACh]
  _BYTE *v38; // [rsp+58h] [rbp-A8h]
  _QWORD *v39; // [rsp+60h] [rbp-A0h]
  _BYTE *v40; // [rsp+68h] [rbp-98h]
  int v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h]
  _QWORD v45[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v46[10]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v47[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v48[48]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v49[592]; // [rsp+280h] [rbp+180h] BYREF
  int v50; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v51; // [rsp+4D8h] [rbp+3D8h]
  int v52; // [rsp+4E0h] [rbp+3E0h]
  int *v53; // [rsp+4E8h] [rbp+3E8h]
  int v54; // [rsp+4F0h] [rbp+3F0h]
  unsigned __int16 *v55; // [rsp+4F8h] [rbp+3F8h]
  int v56; // [rsp+500h] [rbp+400h]
  __int64 v57; // [rsp+508h] [rbp+408h]
  int v58; // [rsp+510h] [rbp+410h]
  __int64 v59; // [rsp+518h] [rbp+418h]
  int v60; // [rsp+520h] [rbp+420h]
  __int64 v61; // [rsp+528h] [rbp+428h]
  int v62; // [rsp+530h] [rbp+430h]
  __int64 v63; // [rsp+538h] [rbp+438h]
  int v64; // [rsp+540h] [rbp+440h]
  void *v65; // [rsp+548h] [rbp+448h]
  int v66; // [rsp+550h] [rbp+450h]
  __int64 *v67; // [rsp+558h] [rbp+458h]
  int v68; // [rsp+560h] [rbp+460h]
  __int64 v69; // [rsp+568h] [rbp+468h]
  _BYTE v70[160]; // [rsp+570h] [rbp+470h] BYREF

  v39 = a5;
  v6 = 0LL;
  v40 = a6;
  v8 = 0;
  v34 = 0LL;
  v9 = 0;
  v35 = 0LL;
  v11 = (*a4 != 2) + 68;
  if ( (unsigned int)KfdIsLayerEmpty(v11) )
    return 0LL;
  memset(v49, 0, sizeof(v49));
  memset(v47, 0, sizeof(v47));
  memset(v46, 0, sizeof(v46));
  v13 = v46;
  memset(v45, 0, 0x68uLL);
  memset(v48, 0, 0x28uLL);
  v15 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v46[0] = *(_OWORD *)a4;
  }
  else
  {
    v16 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v46[1] = *((_QWORD *)a4 + 2);
    v46[0] = v15;
    DWORD2(v46[1]) = v16;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 488);
    v18 = *(_DWORD *)(a1 + 32);
    v47[2] = a2;
    v19 = v18 & 0x10;
    v47[3] = a3;
    v47[1] = a1;
    v42 = *(_QWORD *)(v17 + 16);
    v20 = *(unsigned __int16 *)(v17 + 10);
    v21 = &gAleNullSid;
    v22 = *(_QWORD *)(a1 + 496);
    v41 = v20;
    v31 = v19;
    v44 = v22 + 104;
    v43 = *(_DWORD *)(v22 + 48);
    if ( *(_QWORD *)(v22 + 160) )
      v21 = *(void **)(v22 + 160);
    v23 = *(_QWORD *)(v22 + 96);
    v33 = v21;
    if ( !v23 )
    {
LABEL_13:
      v54 = 0;
      v24 = *a4;
      v51 = &v41;
      v50 = 37;
      v53 = &v43;
      v25 = 4LL;
      v52 = 38;
      v56 = 7;
      v57 = 1LL;
      v58 = 3;
      if ( (_WORD)v24 != 23 )
        v25 = 2LL;
      v55 = &a4[v25];
      v59 = a4[1];
      v60 = 2;
      v61 = *(unsigned __int8 *)(a1 + 24);
      v65 = v21;
      v63 = (_DWORD)v19 != 0 ? 0x10 : 0;
      v62 = 35;
      v67 = &v34;
      v69 = *(unsigned int *)(a1 + 620);
      v64 = 44;
      v66 = 45;
      v68 = 47;
      WfpMarshalIncomingValues(v24, &v50, 10LL, v70);
      v36[0] = v11;
      v38 = v70;
      v37 = v26;
      AlepSetBindRedirectLayerMetadata(a1, v49);
      LOBYTE(v45[8]) = 1;
      v45[0] = AlepDuplicateBindRequestInspectContext;
      v45[1] = AlepReleaseBindRequestInspectContext;
      v45[2] = AlepDuplicateBindRedirectLayerData;
      v45[3] = AlepReleseBindRedirectLayerData;
      v45[6] = AlepAllocateCloneBindRedirectLayerData;
      v45[7] = AlepFreeCloneBindRedirectLayerData;
      v45[4] = AleInspectBindRequestComplete;
      v45[10] = v47;
      v45[5] = AlePostProcessClassify;
      do
      {
        v8 = KfdClassify(v11, v36, v49, v13, v45, v48);
        if ( v8 < 0 )
          goto LABEL_20;
        if ( LOBYTE(v45[11]) )
        {
          v8 = 259;
          goto LABEL_33;
        }
        if ( v45[12] )
        {
          v13 = (_OWORD *)v45[12];
          v9 = 1;
          v46[0] = *(_OWORD *)v45[12];
          v46[1] = *(_OWORD *)(v45[12] + 16LL);
          v46[2] = *(_OWORD *)(v45[12] + 32LL);
          v46[3] = *(_OWORD *)(v45[12] + 48LL);
          v46[4] = *(_OWORD *)(v45[12] + 64LL);
          v46[5] = *(_OWORD *)(v45[12] + 80LL);
          v46[6] = *(_OWORD *)(v45[12] + 96LL);
          v46[7] = *(_OWORD *)(v45[12] + 112LL);
          v46[8] = *(_OWORD *)(v45[12] + 128LL);
          v27 = *(_QWORD *)(v45[12] + 144LL);
          v45[12] = 0LL;
          *(_QWORD *)&v46[9] = v27;
          BYTE1(v45[8]) = 1;
          *((_DWORD *)v38 + 26) |= 4u;
        }
        else
        {
LABEL_20:
          if ( v9 )
            AlepCleanupModifiedBindRedirectLayerData(v13);
          v13 = 0LL;
        }
        if ( v8 < 0 )
          goto LABEL_33;
      }
      while ( v13 );
      if ( v9 )
      {
        if ( *a4 == 2 )
        {
          *(_OWORD *)a4 = v46[0];
        }
        else
        {
          v28 = *(_QWORD *)&v46[1];
          v29 = DWORD2(v46[1]);
          *(_OWORD *)a4 = v46[0];
          *((_QWORD *)a4 + 2) = v28;
          *((_DWORD *)a4 + 6) = v29;
        }
        if ( v39 )
          *v39 = *(_QWORD *)&v46[8];
        *v40 = 1;
      }
      goto LABEL_33;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v23 + 8) + 32LL), &v34, v19, v14);
    if ( !v6 )
    {
      LODWORD(v19) = v31;
      v21 = v33;
      goto LABEL_13;
    }
  }
LABEL_33:
  if ( v35 )
    WfpPoolFree(&v35);
  if ( v6 )
    v8 = v6;
  AlepCleanupModifiedBindRedirectLayerData(v45[12]);
  FeReleaseCalloutContextList(v45[9]);
  return (unsigned int)v8;
}
