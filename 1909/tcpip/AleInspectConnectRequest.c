/*
 * XREFs of AleInspectConnectRequest @ 0x1C0003B14
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1C00C405C (InetInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0152E90 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0087B3C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00A96E8 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     AleGetOriginalAppId @ 0x1C015CAAC (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C015E4E4 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C015E540 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C015EF7C (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectConnectRequest(
        unsigned int *SpinLock,
        KSPIN_LOCK a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int128 *a8,
        _DWORD *Src,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  int v13; // esi
  __int64 v14; // r15
  bool v16; // zf
  _OWORD *v18; // r13
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // xmm1_8
  int v22; // eax
  __int128 v23; // xmm0
  int v24; // eax
  __int64 v25; // xmm1_8
  __int128 v26; // xmm0
  int v27; // eax
  __int64 v28; // xmm1_8
  __int128 v29; // xmm0
  int v30; // eax
  __int64 v31; // xmm1_8
  unsigned int v32; // r12d
  KSPIN_LOCK v33; // rcx
  void *v34; // rdx
  int v35; // eax
  KSPIN_LOCK v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int16 v40; // r10
  __int64 v41; // rax
  __int64 v42; // rax
  KSPIN_LOCK v43; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v45; // rax
  _OWORD *v46; // rcx
  __int64 v47; // rdx
  __int128 v48; // xmm1
  __int64 v49; // rax
  char v50; // cl
  unsigned int RedirectRecord; // eax
  __int64 v52; // rcx
  __int128 v53; // xmm1
  __int64 v54; // xmm1_8
  int v55; // eax
  __int128 v56; // xmm0
  __int64 v57; // xmm1_8
  int v58; // eax
  char v59; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v60; // [rsp+44h] [rbp-BCh]
  void *v61; // [rsp+48h] [rbp-B8h]
  __int64 v62; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v63; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK v64; // [rsp+60h] [rbp-A0h]
  __int64 v65; // [rsp+68h] [rbp-98h] BYREF
  __int64 v66; // [rsp+70h] [rbp-90h]
  __int64 v67; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v68; // [rsp+80h] [rbp-80h]
  __int64 v69; // [rsp+88h] [rbp-78h] BYREF
  __int64 v70; // [rsp+90h] [rbp-70h]
  _QWORD v71[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-58h]
  __int64 v73; // [rsp+B0h] [rbp-50h]
  _QWORD *v74; // [rsp+B8h] [rbp-48h]
  _BYTE *v75; // [rsp+C0h] [rbp-40h]
  _QWORD v76[14]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v77[20]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v78[20]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v79[48]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v80[640]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v81; // [rsp+670h] [rbp+570h] BYREF
  __int64 *v82; // [rsp+678h] [rbp+578h]
  int v83; // [rsp+680h] [rbp+580h]
  __int64 *v84; // [rsp+688h] [rbp+588h]
  int v85; // [rsp+690h] [rbp+590h]
  __int64 v86; // [rsp+698h] [rbp+598h]
  int v87; // [rsp+6A0h] [rbp+5A0h]
  __int64 v88; // [rsp+6A8h] [rbp+5A8h]
  int v89; // [rsp+6B0h] [rbp+5B0h]
  __int64 v90; // [rsp+6B8h] [rbp+5B8h]
  int v91; // [rsp+6C0h] [rbp+5C0h]
  __int64 v92; // [rsp+6C8h] [rbp+5C8h]
  int v93; // [rsp+6D0h] [rbp+5D0h]
  char *v94; // [rsp+6D8h] [rbp+5D8h]
  int v95; // [rsp+6E0h] [rbp+5E0h]
  __int64 v96; // [rsp+6E8h] [rbp+5E8h]
  int v97; // [rsp+6F0h] [rbp+5F0h]
  __int64 v98; // [rsp+6F8h] [rbp+5F8h]
  int v99; // [rsp+700h] [rbp+600h]
  __int64 v100; // [rsp+708h] [rbp+608h]
  int v101; // [rsp+710h] [rbp+610h]
  __int64 *v102; // [rsp+718h] [rbp+618h]
  int v103; // [rsp+720h] [rbp+620h]
  void *v104; // [rsp+728h] [rbp+628h]
  int v105; // [rsp+730h] [rbp+630h]
  _QWORD *v106; // [rsp+738h] [rbp+638h]
  int v107; // [rsp+740h] [rbp+640h]
  __int64 v108; // [rsp+748h] [rbp+648h]
  _BYTE v109[224]; // [rsp+750h] [rbp+650h] BYREF

  v13 = 0;
  v14 = 0LL;
  v74 = a10;
  v75 = a11;
  v73 = a12;
  v16 = *(_WORD *)Src == 2;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71[0] = 0LL;
  v71[1] = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v59 = 0;
  v72 = a4;
  v64 = a2;
  v60 = !v16 + 66;
  if ( (unsigned int)KfdIsLayerEmpty(v60) )
    return 0LL;
  memset(v80, 0, sizeof(v80));
  memset(v78, 0, sizeof(v78));
  memset(v77, 0, sizeof(v77));
  v18 = v77;
  memset(v76, 0, 0x68uLL);
  memset(v79, 0, 0x28uLL);
  v19 = *a8;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v20 = *(_OWORD *)Src;
    v77[0] = *a8;
    v77[8] = v20;
    v78[11] = v20;
    v78[3] = v19;
  }
  else
  {
    v21 = *((_QWORD *)a8 + 2);
    v22 = *((_DWORD *)a8 + 6);
    v77[0] = *a8;
    v23 = *(_OWORD *)Src;
    DWORD2(v77[1]) = v22;
    v24 = Src[6];
    *(_QWORD *)&v77[1] = v21;
    v25 = *((_QWORD *)Src + 2);
    v77[8] = v23;
    v26 = *a8;
    DWORD2(v77[9]) = v24;
    v27 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v77[9] = v25;
    v28 = *((_QWORD *)a8 + 2);
    v78[3] = v26;
    v29 = *(_OWORD *)Src;
    DWORD2(v78[4]) = v27;
    v30 = Src[6];
    *(_QWORD *)&v78[4] = v28;
    v31 = *((_QWORD *)Src + 2);
    v78[11] = v29;
    *(_QWORD *)&v78[12] = v31;
    DWORD2(v78[12]) = v30;
  }
  if ( (SpinLock[8] & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext(SpinLock)) == 0 )
  {
    *(_QWORD *)&v78[1] = a3;
    v32 = SpinLock[8] & 0x10;
    *((_QWORD *)&v78[1] + 1) = v72;
    v16 = (SpinLock[9] & 0x10000) == 0;
    *((_QWORD *)&v78[0] + 1) = SpinLock;
    *(_QWORD *)&v78[2] = a5;
    if ( !v16 || v64 )
      v32 |= 0x200000u;
    v33 = *((_QWORD *)SpinLock + 61);
    v34 = &gAleNullSid;
    v66 = *(_QWORD *)(v33 + 16);
    v35 = *(unsigned __int16 *)(v33 + 10);
    v36 = *((_QWORD *)SpinLock + 62);
    LODWORD(v65) = v35;
    v68 = v36 + 136;
    LODWORD(v67) = *(_DWORD *)(v36 + 48);
    if ( *(_QWORD *)(v36 + 200) )
      v34 = *(void **)(v36 + 200);
    v37 = *(_QWORD *)(v36 + 96);
    v61 = v34;
    if ( !v37 )
    {
LABEL_16:
      v85 = 0;
      v16 = *(_WORD *)a8 == 23;
      v82 = &v65;
      v84 = &v67;
      v81 = 37;
      v83 = 38;
      v38 = 8LL;
      v87 = 7;
      if ( !v16 )
        v38 = 4LL;
      v88 = 1LL;
      v86 = (__int64)a8 + v38;
      if ( a6 == 1 || a6 == 58 )
      {
        v39 = *(unsigned __int8 *)(a7 + 4);
        v89 = 5;
      }
      else
      {
        v39 = *((unsigned __int16 *)a8 + 1);
        v89 = 3;
      }
      v40 = *(_WORD *)Src;
      v90 = v39;
      v93 = 1;
      v91 = 2;
      v92 = (unsigned __int8)a6;
      v41 = 2LL;
      if ( v40 != 23 )
        v41 = 1LL;
      v95 = 8;
      v94 = (char *)&Src[v41];
      v96 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v42 = *(unsigned __int8 *)(a7 + 5);
        v97 = 6;
      }
      else
      {
        v97 = 4;
        v42 = *((unsigned __int16 *)Src + 1);
      }
      v98 = v42;
      v99 = 35;
      v100 = v32;
      v101 = 37;
      if ( v64 )
      {
        v43 = v64;
      }
      else
      {
        v43 = *((_QWORD *)SpinLock + 54);
        if ( !v43 )
          goto LABEL_33;
      }
      OriginalAppId = AleGetOriginalAppId(v43, v34, 1LL);
      if ( OriginalAppId )
      {
        v70 = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v69) = *(unsigned __int16 *)(OriginalAppId + 2);
        v102 = &v69;
        goto LABEL_34;
      }
LABEL_33:
      v102 = 0LL;
LABEL_34:
      v104 = v34;
      v106 = v71;
      v108 = SpinLock[155];
      v103 = 44;
      v105 = 45;
      v107 = 47;
      WfpMarshalIncomingValues(v40, &v81, 14LL, v109);
      LOWORD(v62) = v60;
      v63 = v109;
      HIDWORD(v62) = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, v64, a7, v80);
      LOBYTE(v76[8]) = 1;
      v76[0] = AlepDuplicateConnectRequestInspectContext;
      v76[1] = AlepReleaseConnectRequestInspectContext;
      v76[2] = AlepDuplicateConnectRedirectLayerData;
      v76[3] = AlepReleseConnectRedirectLayerData;
      v76[6] = AlepAllocateCloneConnectRedirectLayerData;
      v76[7] = AlepFreeCloneConnectRedirectLayerData;
      v76[4] = AleInspectConnectRequestComplete;
      v76[10] = v78;
      v76[5] = AlePostProcessClassify;
      do
      {
        v13 = KfdClassify(v60, &v62, v80, v18, v76, v79);
        if ( v13 < 0 )
          goto LABEL_41;
        if ( LOBYTE(v76[11]) )
        {
          v13 = 259;
          goto LABEL_54;
        }
        v45 = (_OWORD *)v76[12];
        if ( v76[12] )
        {
          v18 = (_OWORD *)v76[12];
          v46 = v77;
          v47 = 2LL;
          do
          {
            *v46 = *v45;
            v46[1] = v45[1];
            v46[2] = v45[2];
            v46[3] = v45[3];
            v46[4] = v45[4];
            v46[5] = v45[5];
            v46[6] = v45[6];
            v46 += 8;
            v48 = v45[7];
            v45 += 8;
            *(v46 - 1) = v48;
            --v47;
          }
          while ( v47 );
          *v46 = *v45;
          v46[1] = v45[1];
          v46[2] = v45[2];
          v49 = *((_QWORD *)v45 + 6);
          v76[12] = 0LL;
          *((_QWORD *)v46 + 6) = v49;
          v50 = 1;
          BYTE1(v76[8]) = 1;
          v59 = 1;
          *((_DWORD *)v63 + 38) |= 4u;
        }
        else
        {
LABEL_41:
          v50 = v59;
          if ( v59 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v18);
            v50 = v59;
          }
          v18 = 0LL;
        }
        if ( v13 < 0 )
          goto LABEL_54;
      }
      while ( v18 );
      if ( v50 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           Src,
                           &v77[8],
                           *(__int64 *)&v77[18],
                           *((__int64 *)&v77[18] + 1),
                           *(__int64 *)&v77[19],
                           v73);
        v13 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v52, "AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x2000u);
          if ( *(_WORD *)Src == 2 )
          {
            v53 = v77[8];
            *a8 = v77[0];
            *(_OWORD *)Src = v53;
          }
          else
          {
            v54 = *(_QWORD *)&v77[1];
            v55 = DWORD2(v77[1]);
            *a8 = v77[0];
            v56 = v77[8];
            *((_QWORD *)a8 + 2) = v54;
            v57 = *(_QWORD *)&v77[9];
            *((_DWORD *)a8 + 6) = v55;
            v58 = DWORD2(v77[9]);
            *(_OWORD *)Src = v56;
            *((_QWORD *)Src + 2) = v57;
            Src[6] = v58;
          }
          *v74 = *(_QWORD *)&v77[16];
          *v75 = 1;
        }
      }
      goto LABEL_54;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), v71);
    if ( !v14 )
    {
      v34 = v61;
      goto LABEL_16;
    }
  }
LABEL_54:
  WfpAleFreeMarshaledFqbnValue(v71);
  if ( !v14 )
    LODWORD(v14) = v13;
  AlepCleanupModifiedConnectRedirectLayerData(v76[12]);
  FeReleaseCalloutContextList(v76[9]);
  return (unsigned int)v14;
}
