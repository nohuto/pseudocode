/*
 * XREFs of AleInspectBindRequest @ 0x1C000B688
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C000A354 (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C000A8A4 (UdpIoControlEndpoint.c)
 *     InetInspectBindEndpointRequest @ 0x1C008CFBC (InetInspectBindEndpointRequest.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0086B4C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00A8018 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C015EAEC (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C015F520 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectBindRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rdi
  int v8; // r14d
  char v9; // r13
  unsigned __int16 v11; // r12
  _OWORD *v13; // r15
  __int128 v14; // xmm0
  int v15; // eax
  __int64 v16; // rdx
  int v17; // r8d
  int v18; // r8d
  int v19; // eax
  void *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // xmm1_8
  int v28; // eax
  int v30; // [rsp+30h] [rbp-D0h]
  void *v32; // [rsp+38h] [rbp-C8h]
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v34; // [rsp+48h] [rbp-B8h]
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h]
  _QWORD v39[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v40; // [rsp+80h] [rbp-80h]
  _BYTE *v41; // [rsp+88h] [rbp-78h]
  _QWORD v42[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v43[10]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v44[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v45[48]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v46[640]; // [rsp+280h] [rbp+180h] BYREF
  int v47; // [rsp+500h] [rbp+400h] BYREF
  __int64 *v48; // [rsp+508h] [rbp+408h]
  int v49; // [rsp+510h] [rbp+410h]
  __int64 *v50; // [rsp+518h] [rbp+418h]
  int v51; // [rsp+520h] [rbp+420h]
  unsigned __int16 *v52; // [rsp+528h] [rbp+428h]
  int v53; // [rsp+530h] [rbp+430h]
  __int64 v54; // [rsp+538h] [rbp+438h]
  int v55; // [rsp+540h] [rbp+440h]
  __int64 v56; // [rsp+548h] [rbp+448h]
  int v57; // [rsp+550h] [rbp+450h]
  __int64 v58; // [rsp+558h] [rbp+458h]
  int v59; // [rsp+560h] [rbp+460h]
  __int64 v60; // [rsp+568h] [rbp+468h]
  int v61; // [rsp+570h] [rbp+470h]
  void *v62; // [rsp+578h] [rbp+478h]
  int v63; // [rsp+580h] [rbp+480h]
  _QWORD *v64; // [rsp+588h] [rbp+488h]
  int v65; // [rsp+590h] [rbp+490h]
  __int64 v66; // [rsp+598h] [rbp+498h]
  _BYTE v67[160]; // [rsp+5A0h] [rbp+4A0h] BYREF

  v40 = a5;
  v6 = 0LL;
  v41 = a6;
  v8 = 0;
  v35 = 0LL;
  v9 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39[0] = 0LL;
  v39[1] = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v11 = (*a4 != 2) + 68;
  if ( (unsigned int)KfdIsLayerEmpty(v11) )
    return 0LL;
  memset(v46, 0, sizeof(v46));
  memset(v44, 0, sizeof(v44));
  memset(&v43[1], 0, 0x90uLL);
  v13 = v43;
  memset(v42, 0, 0x68uLL);
  memset(v45, 0, 0x28uLL);
  v14 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v43[0] = *(_OWORD *)a4;
  }
  else
  {
    v15 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v43[1] = *((_QWORD *)a4 + 2);
    v43[0] = v14;
    DWORD2(v43[1]) = v15;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v16 = *(_QWORD *)(a1 + 488);
    v17 = *(_DWORD *)(a1 + 32);
    v44[2] = a2;
    v18 = v17 & 0x10;
    v44[3] = a3;
    v44[1] = a1;
    v36 = *(_QWORD *)(v16 + 16);
    v19 = *(unsigned __int16 *)(v16 + 10);
    v20 = &gAleNullSid;
    v21 = *(_QWORD *)(a1 + 496);
    LODWORD(v35) = v19;
    v30 = v18;
    v38 = v21 + 136;
    LODWORD(v37) = *(_DWORD *)(v21 + 48);
    if ( *(_QWORD *)(v21 + 200) )
      v20 = *(void **)(v21 + 200);
    v22 = *(_QWORD *)(v21 + 96);
    v32 = v20;
    if ( !v22 )
    {
LABEL_13:
      v51 = 0;
      v23 = *a4;
      v48 = &v35;
      v47 = 37;
      v50 = &v37;
      v24 = 4LL;
      v49 = 38;
      v53 = 7;
      v54 = 1LL;
      v55 = 3;
      if ( (_WORD)v23 != 23 )
        v24 = 2LL;
      v52 = &a4[v24];
      v56 = a4[1];
      v57 = 2;
      v58 = *(unsigned __int8 *)(a1 + 24);
      v62 = v20;
      v60 = v18 != 0 ? 0x10 : 0;
      v59 = 35;
      v64 = v39;
      v66 = *(unsigned int *)(a1 + 620);
      v61 = 44;
      v63 = 45;
      v65 = 47;
      WfpMarshalIncomingValues(v23, &v47, 10LL, v67);
      LOWORD(v33) = v11;
      v34 = v67;
      HIDWORD(v33) = v25;
      AlepSetBindRedirectLayerMetadata(a1, v46);
      LOBYTE(v42[8]) = 1;
      v42[0] = AlepDuplicateBindRequestInspectContext;
      v42[1] = AlepReleaseBindRequestInspectContext;
      v42[2] = AlepDuplicateBindRedirectLayerData;
      v42[3] = AlepReleseBindRedirectLayerData;
      v42[6] = AlepAllocateCloneBindRedirectLayerData;
      v42[7] = AlepFreeCloneBindRedirectLayerData;
      v42[4] = AleInspectBindRequestComplete;
      v42[10] = v44;
      v42[5] = AlePostProcessClassify;
      do
      {
        v8 = KfdClassify(v11, &v33, v46, v13, v42, v45);
        if ( v8 < 0 )
          goto LABEL_20;
        if ( LOBYTE(v42[11]) )
        {
          v8 = 259;
          goto LABEL_33;
        }
        if ( v42[12] )
        {
          v13 = (_OWORD *)v42[12];
          v9 = 1;
          v43[0] = *(_OWORD *)v42[12];
          v43[1] = *(_OWORD *)(v42[12] + 16LL);
          v43[2] = *(_OWORD *)(v42[12] + 32LL);
          v43[3] = *(_OWORD *)(v42[12] + 48LL);
          v43[4] = *(_OWORD *)(v42[12] + 64LL);
          v43[5] = *(_OWORD *)(v42[12] + 80LL);
          v43[6] = *(_OWORD *)(v42[12] + 96LL);
          v43[7] = *(_OWORD *)(v42[12] + 112LL);
          v43[8] = *(_OWORD *)(v42[12] + 128LL);
          v26 = *(_QWORD *)(v42[12] + 144LL);
          v42[12] = 0LL;
          *(_QWORD *)&v43[9] = v26;
          BYTE1(v42[8]) = 1;
          *((_DWORD *)v34 + 26) |= 4u;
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
          *(_OWORD *)a4 = v43[0];
        }
        else
        {
          v27 = *(_QWORD *)&v43[1];
          v28 = DWORD2(v43[1]);
          *(_OWORD *)a4 = v43[0];
          *((_QWORD *)a4 + 2) = v27;
          *((_DWORD *)a4 + 6) = v28;
        }
        if ( v40 )
          *v40 = *(_QWORD *)&v43[8];
        *v41 = 1;
      }
      goto LABEL_33;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 32LL), v39);
    if ( !v6 )
    {
      v18 = v30;
      v20 = v32;
      goto LABEL_13;
    }
  }
LABEL_33:
  WfpAleFreeMarshaledFqbnValue(v39);
  if ( !v6 )
    LODWORD(v6) = v8;
  AlepCleanupModifiedBindRedirectLayerData(v42[12]);
  FeReleaseCalloutContextList(v42[9]);
  return (unsigned int)v6;
}
