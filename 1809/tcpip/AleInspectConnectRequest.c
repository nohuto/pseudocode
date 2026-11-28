/*
 * XREFs of AleInspectConnectRequest @ 0x1C005A28C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1C00CEA58 (InetInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0151840 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00AED9C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00C0450 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     AleGetOriginalAppId @ 0x1C015B5E4 (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C015CF04 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C015CF60 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C015D97C (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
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
  __int64 v14; // r12
  bool v17; // zf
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
  __int64 v32; // rdx
  KSPIN_LOCK v33; // rax
  signed __int64 v34; // rax
  unsigned int v35; // r15d
  KSPIN_LOCK v36; // rcx
  void *v37; // rdx
  int v38; // eax
  KSPIN_LOCK v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned __int16 v43; // r10
  __int64 v44; // rax
  __int64 v45; // rax
  KSPIN_LOCK v46; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v48; // r15
  _OWORD *v49; // rax
  _OWORD *v50; // rcx
  __int64 v51; // rdx
  __int128 v52; // xmm1
  __int64 v53; // rax
  char v54; // cl
  unsigned int RedirectRecord; // eax
  __int64 v56; // rcx
  __int128 v57; // xmm1
  __int64 v58; // xmm1_8
  int v59; // eax
  __int128 v60; // xmm0
  __int64 v61; // xmm1_8
  int v62; // eax
  char v63; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v64; // [rsp+54h] [rbp-ACh]
  void *v65; // [rsp+58h] [rbp-A8h]
  _WORD v66[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v67; // [rsp+64h] [rbp-9Ch]
  _BYTE *v68; // [rsp+68h] [rbp-98h]
  _QWORD v69[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v70; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h]
  _QWORD *v72; // [rsp+90h] [rbp-70h]
  _BYTE *v73; // [rsp+98h] [rbp-68h]
  _QWORD v74[14]; // [rsp+A0h] [rbp-60h] BYREF
  int v75; // [rsp+110h] [rbp+10h] BYREF
  __int64 v76; // [rsp+118h] [rbp+18h]
  int v77; // [rsp+120h] [rbp+20h] BYREF
  KSPIN_LOCK v78; // [rsp+128h] [rbp+28h]
  int v79; // [rsp+130h] [rbp+30h] BYREF
  __int64 v80; // [rsp+138h] [rbp+38h]
  _OWORD v81[20]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v82[20]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v83[48]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v84[592]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v85; // [rsp+640h] [rbp+540h] BYREF
  int *v86; // [rsp+648h] [rbp+548h]
  int v87; // [rsp+650h] [rbp+550h]
  int *v88; // [rsp+658h] [rbp+558h]
  int v89; // [rsp+660h] [rbp+560h]
  __int64 v90; // [rsp+668h] [rbp+568h]
  int v91; // [rsp+670h] [rbp+570h]
  __int64 v92; // [rsp+678h] [rbp+578h]
  int v93; // [rsp+680h] [rbp+580h]
  __int64 v94; // [rsp+688h] [rbp+588h]
  int v95; // [rsp+690h] [rbp+590h]
  __int64 v96; // [rsp+698h] [rbp+598h]
  int v97; // [rsp+6A0h] [rbp+5A0h]
  char *v98; // [rsp+6A8h] [rbp+5A8h]
  int v99; // [rsp+6B0h] [rbp+5B0h]
  __int64 v100; // [rsp+6B8h] [rbp+5B8h]
  int v101; // [rsp+6C0h] [rbp+5C0h]
  __int64 v102; // [rsp+6C8h] [rbp+5C8h]
  int v103; // [rsp+6D0h] [rbp+5D0h]
  __int64 v104; // [rsp+6D8h] [rbp+5D8h]
  int v105; // [rsp+6E0h] [rbp+5E0h]
  int *v106; // [rsp+6E8h] [rbp+5E8h]
  int v107; // [rsp+6F0h] [rbp+5F0h]
  void *v108; // [rsp+6F8h] [rbp+5F8h]
  int v109; // [rsp+700h] [rbp+600h]
  _QWORD *v110; // [rsp+708h] [rbp+608h]
  int v111; // [rsp+710h] [rbp+610h]
  __int64 v112; // [rsp+718h] [rbp+618h]
  _BYTE v113[224]; // [rsp+720h] [rbp+620h] BYREF

  v13 = 0;
  v14 = 0LL;
  v72 = a10;
  v73 = a11;
  v71 = a12;
  v17 = *(_WORD *)Src == 2;
  v69[0] = 0LL;
  v69[1] = 0LL;
  v63 = 0;
  v70 = a4;
  v64 = !v17 + 66;
  if ( (unsigned int)KfdIsLayerEmpty(v64) )
    return 0LL;
  memset(v84, 0, sizeof(v84));
  memset(v82, 0, sizeof(v82));
  memset(v81, 0, sizeof(v81));
  memset(v74, 0, sizeof(v74));
  memset(v83, 0, 0x28uLL);
  v19 = *a8;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v20 = *(_OWORD *)Src;
    v81[0] = *a8;
    v81[8] = v20;
    v82[11] = v20;
    v82[3] = v19;
  }
  else
  {
    v21 = *((_QWORD *)a8 + 2);
    v22 = *((_DWORD *)a8 + 6);
    v81[0] = *a8;
    v23 = *(_OWORD *)Src;
    DWORD2(v81[1]) = v22;
    v24 = Src[6];
    *(_QWORD *)&v81[1] = v21;
    v25 = *((_QWORD *)Src + 2);
    v81[8] = v23;
    v26 = *a8;
    DWORD2(v81[9]) = v24;
    v27 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v81[9] = v25;
    v28 = *((_QWORD *)a8 + 2);
    v82[3] = v26;
    v29 = *(_OWORD *)Src;
    DWORD2(v82[4]) = v27;
    v30 = Src[6];
    *(_QWORD *)&v82[4] = v28;
    v31 = *((_QWORD *)Src + 2);
    v82[11] = v29;
    *(_QWORD *)&v82[12] = v31;
    DWORD2(v82[12]) = v30;
  }
  if ( (SpinLock[8] & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext((__int64)SpinLock)) == 0 )
  {
    *((_QWORD *)&v82[1] + 1) = v70;
    *(_QWORD *)&v82[2] = a5;
    *((_QWORD *)&v82[0] + 1) = SpinLock;
    *(_QWORD *)&v82[1] = a3;
    if ( a2 )
    {
      v74[13] = *(_QWORD *)(a2 + 456);
    }
    else
    {
      v33 = *((_QWORD *)SpinLock + 54);
      if ( v33 )
        v34 = *(_QWORD *)(v33 + 456);
      else
        v34 = _InterlockedIncrement64(&gAleConnectRedirectConnectionCorrelationId);
      v74[13] = v34;
    }
    v35 = SpinLock[8] & 0x10;
    if ( (SpinLock[9] & 0x10000) != 0 || a2 )
      v35 |= 0x200000u;
    v36 = *((_QWORD *)SpinLock + 61);
    v37 = &gAleNullSid;
    v76 = *(_QWORD *)(v36 + 16);
    v38 = *(unsigned __int16 *)(v36 + 10);
    v39 = *((_QWORD *)SpinLock + 62);
    v75 = v38;
    v78 = v39 + 104;
    v77 = *(_DWORD *)(v39 + 48);
    if ( *(_QWORD *)(v39 + 168) )
      v37 = *(void **)(v39 + 168);
    v40 = *(_QWORD *)(v39 + 96);
    v65 = v37;
    if ( !v40 )
    {
LABEL_22:
      v89 = 0;
      v17 = *(_WORD *)a8 == 23;
      v86 = &v75;
      v88 = &v77;
      v85 = 37;
      v41 = 8LL;
      v87 = 38;
      if ( !v17 )
        v41 = 4LL;
      v91 = 7;
      v90 = (__int64)a8 + v41;
      v92 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v42 = *(unsigned __int8 *)(a7 + 4);
        v93 = 5;
      }
      else
      {
        v42 = *((unsigned __int16 *)a8 + 1);
        v93 = 3;
      }
      v43 = *(_WORD *)Src;
      v94 = v42;
      v97 = 1;
      v95 = 2;
      v96 = (unsigned __int8)a6;
      v44 = 2LL;
      if ( v43 != 23 )
        v44 = 1LL;
      v99 = 8;
      v98 = (char *)&Src[v44];
      v100 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v45 = *(unsigned __int8 *)(a7 + 5);
        v101 = 6;
      }
      else
      {
        v101 = 4;
        v45 = *((unsigned __int16 *)Src + 1);
      }
      v102 = v45;
      v104 = v35;
      v103 = 35;
      v105 = 37;
      if ( a2 )
      {
        v46 = a2;
      }
      else
      {
        v46 = *((_QWORD *)SpinLock + 54);
        if ( !v46 )
          goto LABEL_39;
      }
      OriginalAppId = AleGetOriginalAppId(v46);
      if ( OriginalAppId )
      {
        v80 = *(_QWORD *)(OriginalAppId + 8);
        v79 = *(unsigned __int16 *)(OriginalAppId + 2);
        v106 = &v79;
        goto LABEL_40;
      }
LABEL_39:
      v106 = 0LL;
LABEL_40:
      v108 = v37;
      v110 = v69;
      v112 = SpinLock[155];
      v107 = 44;
      v109 = 45;
      v111 = 47;
      WfpMarshalIncomingValues(v43, &v85, 14LL, v113);
      v66[0] = v64;
      v68 = v113;
      v67 = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v84);
      LOBYTE(v74[8]) = 1;
      v74[0] = AlepDuplicateConnectRequestInspectContext;
      v74[1] = AlepReleaseConnectRequestInspectContext;
      v48 = v81;
      v74[2] = AlepDuplicateConnectRedirectLayerData;
      v74[3] = AlepReleseConnectRedirectLayerData;
      v74[6] = AlepAllocateCloneConnectRedirectLayerData;
      v74[7] = AlepFreeCloneConnectRedirectLayerData;
      v74[4] = AleInspectConnectRequestComplete;
      v74[10] = v82;
      v74[5] = AlePostProcessClassify;
      do
      {
        v13 = KfdClassify(v64, v66, v84, v48, v74, v83);
        if ( v13 < 0 )
          goto LABEL_47;
        if ( LOBYTE(v74[11]) )
        {
          v13 = 259;
          goto LABEL_60;
        }
        v49 = (_OWORD *)v74[12];
        if ( v74[12] )
        {
          v48 = (_OWORD *)v74[12];
          v50 = v81;
          v51 = 2LL;
          do
          {
            *v50 = *v49;
            v50[1] = v49[1];
            v50[2] = v49[2];
            v50[3] = v49[3];
            v50[4] = v49[4];
            v50[5] = v49[5];
            v50[6] = v49[6];
            v50 += 8;
            v52 = v49[7];
            v49 += 8;
            *(v50 - 1) = v52;
            --v51;
          }
          while ( v51 );
          *v50 = *v49;
          v50[1] = v49[1];
          v50[2] = v49[2];
          v53 = *((_QWORD *)v49 + 6);
          v74[12] = 0LL;
          v32 = 4LL;
          *((_QWORD *)v50 + 6) = v53;
          v54 = 1;
          BYTE1(v74[8]) = 1;
          v63 = 1;
          *((_DWORD *)v68 + 38) |= 4u;
        }
        else
        {
LABEL_47:
          v54 = v63;
          if ( v63 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v48);
            v54 = v63;
          }
          v48 = 0LL;
        }
        if ( v13 < 0 )
          goto LABEL_60;
      }
      while ( v48 );
      if ( v54 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           Src,
                           &v81[8],
                           *(__int64 *)&v81[18],
                           *((__int64 *)&v81[18] + 1),
                           *(__int64 *)&v81[19],
                           v74[13],
                           v71);
        v13 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v56, "AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x2000u);
          if ( *(_WORD *)Src == 2 )
          {
            v57 = v81[8];
            *a8 = v81[0];
            *(_OWORD *)Src = v57;
          }
          else
          {
            v58 = *(_QWORD *)&v81[1];
            v59 = DWORD2(v81[1]);
            *a8 = v81[0];
            v60 = v81[8];
            *((_QWORD *)a8 + 2) = v58;
            v61 = *(_QWORD *)&v81[9];
            *((_DWORD *)a8 + 6) = v59;
            v62 = DWORD2(v81[9]);
            *(_OWORD *)Src = v60;
            *((_QWORD *)Src + 2) = v61;
            Src[6] = v62;
          }
          *v72 = *(_QWORD *)&v81[16];
          *v73 = 1;
        }
      }
      goto LABEL_60;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), v69);
    if ( !v14 )
    {
      v37 = v65;
      goto LABEL_22;
    }
  }
LABEL_60:
  WfpAleFreeMarshaledFqbnValue(v69, v32);
  if ( !v14 )
    LODWORD(v14) = v13;
  AlepCleanupModifiedConnectRedirectLayerData(v74[12]);
  FeReleaseCalloutContextList(v74[9]);
  return (unsigned int)v14;
}
