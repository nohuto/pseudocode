/*
 * XREFs of AleInspectConnectRequest @ 0x1C0077440
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1C0077374 (InetInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C011BAEC (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0120C7C (WfpMarshalIncomingValues.c)
 *     AleGetOriginalAppId @ 0x1C012837C (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C01299A8 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0129A08 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C012A3EC (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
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
  int v13; // edi
  __int64 v14; // r12
  bool v16; // zf
  _OWORD *v18; // r13
  __int64 v19; // r8
  __int64 v20; // r9
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // xmm1_8
  int v24; // eax
  __int128 v25; // xmm0
  int v26; // eax
  __int64 v27; // xmm1_8
  __int128 v28; // xmm0
  int v29; // eax
  __int64 v30; // xmm1_8
  __int128 v31; // xmm0
  int v32; // eax
  __int64 v33; // xmm1_8
  unsigned int v34; // r15d
  KSPIN_LOCK v35; // rcx
  void *v36; // rdx
  int v37; // eax
  KSPIN_LOCK v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int16 v42; // r10
  __int64 v43; // rax
  __int64 v44; // rax
  KSPIN_LOCK v45; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v47; // rax
  _OWORD *v48; // rcx
  __int64 v49; // rdx
  __int128 v50; // xmm1
  __int64 v51; // rax
  char v52; // cl
  unsigned int RedirectRecord; // eax
  __int64 v54; // rcx
  KSPIN_LOCK v55; // rax
  KSPIN_LOCK v56; // rcx
  __int128 v57; // xmm1
  __int64 v58; // xmm1_8
  int v59; // eax
  __int128 v60; // xmm0
  __int64 v61; // xmm1_8
  int v62; // eax
  char v63; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v64; // [rsp+44h] [rbp-BCh]
  void *v65; // [rsp+48h] [rbp-B8h]
  __int64 v67; // [rsp+58h] [rbp-A8h] BYREF
  void *v68; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v69[2]; // [rsp+68h] [rbp-98h] BYREF
  int v70; // [rsp+6Ch] [rbp-94h]
  _BYTE *v71; // [rsp+70h] [rbp-90h]
  __int64 v72; // [rsp+78h] [rbp-88h]
  __int64 v73; // [rsp+80h] [rbp-80h]
  _QWORD *v74; // [rsp+88h] [rbp-78h]
  _BYTE *v75; // [rsp+90h] [rbp-70h]
  int v76; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h]
  int v78; // [rsp+A8h] [rbp-58h] BYREF
  KSPIN_LOCK v79; // [rsp+B0h] [rbp-50h]
  int v80; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v81; // [rsp+C0h] [rbp-40h]
  _QWORD v82[14]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v83[20]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v84[20]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v85[48]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v86[592]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v87; // [rsp+640h] [rbp+540h] BYREF
  int *v88; // [rsp+648h] [rbp+548h]
  int v89; // [rsp+650h] [rbp+550h]
  int *v90; // [rsp+658h] [rbp+558h]
  int v91; // [rsp+660h] [rbp+560h]
  __int64 v92; // [rsp+668h] [rbp+568h]
  int v93; // [rsp+670h] [rbp+570h]
  __int64 v94; // [rsp+678h] [rbp+578h]
  int v95; // [rsp+680h] [rbp+580h]
  __int64 v96; // [rsp+688h] [rbp+588h]
  int v97; // [rsp+690h] [rbp+590h]
  __int64 v98; // [rsp+698h] [rbp+598h]
  int v99; // [rsp+6A0h] [rbp+5A0h]
  char *v100; // [rsp+6A8h] [rbp+5A8h]
  int v101; // [rsp+6B0h] [rbp+5B0h]
  __int64 v102; // [rsp+6B8h] [rbp+5B8h]
  int v103; // [rsp+6C0h] [rbp+5C0h]
  __int64 v104; // [rsp+6C8h] [rbp+5C8h]
  int v105; // [rsp+6D0h] [rbp+5D0h]
  __int64 v106; // [rsp+6D8h] [rbp+5D8h]
  int v107; // [rsp+6E0h] [rbp+5E0h]
  int *v108; // [rsp+6E8h] [rbp+5E8h]
  int v109; // [rsp+6F0h] [rbp+5F0h]
  void *v110; // [rsp+6F8h] [rbp+5F8h]
  int v111; // [rsp+700h] [rbp+600h]
  __int64 *v112; // [rsp+708h] [rbp+608h]
  int v113; // [rsp+710h] [rbp+610h]
  __int64 v114; // [rsp+718h] [rbp+618h]
  _BYTE v115[224]; // [rsp+720h] [rbp+620h] BYREF

  v13 = 0;
  v14 = 0LL;
  v74 = a10;
  v75 = a11;
  v73 = a12;
  v16 = *(_WORD *)Src == 2;
  v67 = 0LL;
  v68 = 0LL;
  v63 = 0;
  v72 = a4;
  v64 = !v16 + 66;
  if ( (unsigned int)KfdIsLayerEmpty(v64) )
    return 0LL;
  memset(v86, 0, sizeof(v86));
  memset(v84, 0, sizeof(v84));
  memset(v83, 0, sizeof(v83));
  v18 = v83;
  memset(v82, 0, 0x68uLL);
  memset(v85, 0, 0x28uLL);
  v21 = *a8;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v22 = *(_OWORD *)Src;
    v83[0] = *a8;
    v83[8] = v22;
    v84[11] = v22;
    v84[3] = v21;
  }
  else
  {
    v23 = *((_QWORD *)a8 + 2);
    v24 = *((_DWORD *)a8 + 6);
    v83[0] = *a8;
    v25 = *(_OWORD *)Src;
    DWORD2(v83[1]) = v24;
    v26 = Src[6];
    *(_QWORD *)&v83[1] = v23;
    v27 = *((_QWORD *)Src + 2);
    v83[8] = v25;
    v28 = *a8;
    DWORD2(v83[9]) = v26;
    v29 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v83[9] = v27;
    v30 = *((_QWORD *)a8 + 2);
    v84[3] = v28;
    v31 = *(_OWORD *)Src;
    DWORD2(v84[4]) = v29;
    v32 = Src[6];
    *(_QWORD *)&v84[4] = v30;
    v33 = *((_QWORD *)Src + 2);
    v84[11] = v31;
    *(_QWORD *)&v84[12] = v33;
    DWORD2(v84[12]) = v32;
  }
  if ( (SpinLock[8] & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext((__int64)SpinLock)) == 0 )
  {
    *(_QWORD *)&v84[1] = a3;
    v34 = SpinLock[8] & 0x10;
    *((_QWORD *)&v84[1] + 1) = v72;
    v16 = (SpinLock[9] & 0x10000) == 0;
    *((_QWORD *)&v84[0] + 1) = SpinLock;
    *(_QWORD *)&v84[2] = a5;
    if ( !v16 || a2 )
      v34 |= 0x200000u;
    v35 = *((_QWORD *)SpinLock + 61);
    v36 = &gAleNullSid;
    v77 = *(_QWORD *)(v35 + 16);
    v37 = *(unsigned __int16 *)(v35 + 10);
    v38 = *((_QWORD *)SpinLock + 62);
    v76 = v37;
    v79 = v38 + 104;
    v78 = *(_DWORD *)(v38 + 48);
    if ( *(_QWORD *)(v38 + 160) )
      v36 = *(void **)(v38 + 160);
    v39 = *(_QWORD *)(v38 + 96);
    v65 = v36;
    if ( !v39 )
    {
LABEL_16:
      v91 = 0;
      v16 = *(_WORD *)a8 == 23;
      v88 = &v76;
      v90 = &v78;
      v87 = 37;
      v89 = 38;
      v40 = 8LL;
      v93 = 7;
      if ( !v16 )
        v40 = 4LL;
      v94 = 1LL;
      v92 = (__int64)a8 + v40;
      if ( a6 == 1 || a6 == 58 )
      {
        v41 = *(unsigned __int8 *)(a7 + 4);
        v95 = 5;
      }
      else
      {
        v41 = *((unsigned __int16 *)a8 + 1);
        v95 = 3;
      }
      v42 = *(_WORD *)Src;
      v96 = v41;
      v99 = 1;
      v97 = 2;
      v98 = (unsigned __int8)a6;
      v43 = 2LL;
      if ( v42 != 23 )
        v43 = 1LL;
      v101 = 8;
      v100 = (char *)&Src[v43];
      v102 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v44 = *(unsigned __int8 *)(a7 + 5);
        v103 = 6;
      }
      else
      {
        v103 = 4;
        v44 = *((unsigned __int16 *)Src + 1);
      }
      v104 = v44;
      v105 = 35;
      v106 = v34;
      v107 = 37;
      if ( a2 )
      {
        v45 = a2;
      }
      else
      {
        v45 = *((_QWORD *)SpinLock + 54);
        if ( !v45 )
          goto LABEL_33;
      }
      OriginalAppId = AleGetOriginalAppId(v45);
      if ( OriginalAppId )
      {
        v81 = *(_QWORD *)(OriginalAppId + 8);
        v80 = *(unsigned __int16 *)(OriginalAppId + 2);
        v108 = &v80;
        goto LABEL_34;
      }
LABEL_33:
      v108 = 0LL;
LABEL_34:
      v110 = v36;
      v112 = &v67;
      v114 = SpinLock[155];
      v109 = 44;
      v111 = 45;
      v113 = 47;
      WfpMarshalIncomingValues(v42, &v87, 14LL, v115);
      v69[0] = v64;
      v71 = v115;
      v70 = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v86);
      LOBYTE(v82[8]) = 1;
      v82[0] = AlepDuplicateConnectRequestInspectContext;
      v82[1] = AlepReleaseConnectRequestInspectContext;
      v82[2] = AlepDuplicateConnectRedirectLayerData;
      v82[3] = AlepReleseConnectRedirectLayerData;
      v82[6] = AlepAllocateCloneConnectRedirectLayerData;
      v82[7] = AlepFreeCloneConnectRedirectLayerData;
      v82[4] = AleInspectConnectRequestComplete;
      v82[10] = v84;
      v82[5] = AlePostProcessClassify;
      do
      {
        v13 = KfdClassify(v64, v69, v86, v18, v82, v85);
        if ( v13 < 0 )
          goto LABEL_41;
        if ( LOBYTE(v82[11]) )
        {
          v13 = 259;
          goto LABEL_57;
        }
        v47 = (_OWORD *)v82[12];
        if ( v82[12] )
        {
          v18 = (_OWORD *)v82[12];
          v48 = v83;
          v49 = 2LL;
          do
          {
            *v48 = *v47;
            v48[1] = v47[1];
            v48[2] = v47[2];
            v48[3] = v47[3];
            v48[4] = v47[4];
            v48[5] = v47[5];
            v48[6] = v47[6];
            v48 += 8;
            v50 = v47[7];
            v47 += 8;
            *(v48 - 1) = v50;
            --v49;
          }
          while ( v49 );
          *v48 = *v47;
          v48[1] = v47[1];
          v48[2] = v47[2];
          v51 = *((_QWORD *)v47 + 6);
          v82[12] = 0LL;
          *((_QWORD *)v48 + 6) = v51;
          v52 = 1;
          BYTE1(v82[8]) = 1;
          v63 = 1;
          *((_DWORD *)v71 + 38) |= 4u;
        }
        else
        {
LABEL_41:
          v52 = v63;
          if ( v63 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v18);
            v52 = v63;
          }
          v18 = 0LL;
        }
        if ( v13 < 0 )
          goto LABEL_57;
      }
      while ( v18 );
      if ( v52 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           Src,
                           &v83[8],
                           *(__int64 *)&v83[18],
                           *((__int64 *)&v83[18] + 1),
                           *(__int64 *)&v83[19],
                           v73);
        v13 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v54, "AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x2000u);
          v55 = *((_QWORD *)SpinLock + 69);
          if ( v55 )
          {
            v56 = *((_QWORD *)SpinLock + 54);
            if ( v56 )
            {
              *(_QWORD *)(v56 + 348) = *(_QWORD *)(v55 + 461);
              *(_QWORD *)(*((_QWORD *)SpinLock + 54) + 356LL) = *(_QWORD *)(*((_QWORD *)SpinLock + 69) + 469LL);
            }
          }
          if ( *(_WORD *)Src == 2 )
          {
            v57 = v83[8];
            *a8 = v83[0];
            *(_OWORD *)Src = v57;
          }
          else
          {
            v58 = *(_QWORD *)&v83[1];
            v59 = DWORD2(v83[1]);
            *a8 = v83[0];
            v60 = v83[8];
            *((_QWORD *)a8 + 2) = v58;
            v61 = *(_QWORD *)&v83[9];
            *((_DWORD *)a8 + 6) = v59;
            v62 = DWORD2(v83[9]);
            *(_OWORD *)Src = v60;
            *((_QWORD *)Src + 2) = v61;
            Src[6] = v62;
          }
          *v74 = *(_QWORD *)&v83[16];
          *v75 = 1;
        }
      }
      goto LABEL_57;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 32LL), &v67, v19, v20);
    if ( !v14 )
    {
      v36 = v65;
      goto LABEL_16;
    }
  }
LABEL_57:
  if ( v68 )
    WfpPoolFree(&v68);
  if ( v14 )
    v13 = v14;
  AlepCleanupModifiedConnectRedirectLayerData(v82[12]);
  FeReleaseCalloutContextList(v82[9]);
  return (unsigned int)v13;
}
