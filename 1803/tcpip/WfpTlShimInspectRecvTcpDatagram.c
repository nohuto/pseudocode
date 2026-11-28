/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     AleIsReauthNeeded @ 0x1C0020D10 (AleIsReauthNeeded.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C011D5B4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C011F844 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C011F9BC (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C011FFD0 (TlShimLookupLayerCache.c)
 *     TlShimMarshalInTransportFields @ 0x1C0120058 (TlShimMarshalInTransportFields.c)
 *     TlShimPurgeLayerCache @ 0x1C01205D4 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C0120644 (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C0120884 (TlShimSetInTransportMetadata.c)
 *     WfpAcquireSpinLock @ 0x1C0122484 (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0124448 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C01244FC (MarshalOutTransportLayerAuditV2.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C012A64C (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        _SLIST_ENTRY *a5,
        __int64 a6,
        char a7,
        int a8,
        char *a9,
        __int64 a10)
{
  __int64 v11; // rdi
  int v12; // r15d
  unsigned __int16 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // eax
  bool v19; // sf
  __int64 v21; // rcx
  unsigned int ProfileIdFromInterface; // eax
  int v23; // ecx
  char v24; // al
  unsigned int v25; // ebx
  __int64 v26; // r14
  char v27; // bl
  int v28; // ecx
  _SLIST_ENTRY *v29; // r15
  int v30; // eax
  _QWORD *v31; // r14
  int v32; // r8d
  int v33; // ebx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rcx
  int v37; // ecx
  char v38; // al
  int v39; // ecx
  _DWORD **v40; // rax
  int v41; // [rsp+20h] [rbp-E0h]
  __int64 v42; // [rsp+28h] [rbp-D8h]
  int v43; // [rsp+38h] [rbp-C8h]
  char v44; // [rsp+60h] [rbp-A0h]
  char v45; // [rsp+61h] [rbp-9Fh]
  char v46; // [rsp+62h] [rbp-9Eh] BYREF
  int v47; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v48; // [rsp+68h] [rbp-98h]
  unsigned int v49; // [rsp+6Ch] [rbp-94h]
  int v50; // [rsp+70h] [rbp-90h] BYREF
  __int16 v51; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  _SLIST_ENTRY *v53; // [rsp+80h] [rbp-80h] BYREF
  int v54; // [rsp+88h] [rbp-78h] BYREF
  __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  __int64 v56[2]; // [rsp+98h] [rbp-68h] BYREF
  void *v57; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v58[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v59; // [rsp+B4h] [rbp-4Ch]
  _SLIST_ENTRY *v60; // [rsp+B8h] [rbp-48h]
  __int64 v61; // [rsp+C0h] [rbp-40h] BYREF
  PVOID P; // [rsp+C8h] [rbp-38h]
  _QWORD v63[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  __int64 v65[6]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v66[5]; // [rsp+168h] [rbp+68h] BYREF
  _DWORD v67[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v68; // [rsp+1A0h] [rbp+A0h]
  char v69; // [rsp+1ACh] [rbp+ACh]

  v53 = a5;
  v48 = a4;
  HIWORD(v47) = a3;
  LOWORD(v47) = a2;
  v44 = 1;
  v11 = a1 & -(__int64)(a1 != 0);
  v61 = 0LL;
  P = 0LL;
  v12 = 0;
  v52 = 0LL;
  v49 = 0;
  v45 = 0;
  v46 = 0;
  v13 = 12;
  if ( a2 == 2 )
  {
    v14 = 12LL;
  }
  else
  {
    v13 = 14;
    v14 = 14LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v14) )
  {
    v16 = 1;
    v50 = 1;
    goto LABEL_5;
  }
  v21 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v21 + 40) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v21, v15, *(_QWORD *)(a6 + 32), 0, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v21 + 48);
  v49 = ProfileIdFromInterface;
  if ( !v11 )
    goto LABEL_58;
  v23 = *(_DWORD *)(v11 + 32);
  if ( (v23 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(a1);
    v12 = 256;
    goto LABEL_50;
  }
  if ( (v23 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  if ( a9 )
  {
    v24 = *a9;
    if ( *a9 )
    {
LABEL_50:
      v25 = v49;
      goto LABEL_51;
    }
    if ( (_SLIST_ENTRY *)a6 == v53 )
    {
      if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a1, v15, v53) )
      {
        *a9 = 1;
        goto LABEL_50;
      }
      v24 = *a9;
      v45 = 1;
    }
    if ( v24 )
      goto LABEL_50;
  }
  v25 = v49;
  if ( AleIsReauthNeeded((unsigned __int16 *)v11, v49, a6, 0LL, (int *)&v52, (_DWORD *)&v52 + 1, &v46) )
  {
    v44 = 0;
    v12 = 256;
  }
  else
  {
    v44 = 1;
  }
LABEL_51:
  WfpAleCopySecurityRealmIdFromEndpoint(v11, &v61);
  if ( !*(_QWORD *)(v11 + 312) )
    goto LABEL_58;
  v55 = TlShimLookupLayerCache(v11, v13, v25);
  v26 = v55;
  if ( !v55 )
    goto LABEL_58;
  KfdGetLayerCacheEpoch(v13, v11 + 344);
  if ( *(_DWORD *)(v11 + 344) != *(_DWORD *)(v26 + 44) )
  {
    TlShimPurgeLayerCache(v11, v26);
    TlShimReleaseLayerCache(&v55);
LABEL_58:
    v27 = v44;
LABEL_59:
    if ( !WfpShimGetStorageForClassifyValues(&v53, (PSLIST_ENTRY *)&v57, 0LL, 0LL) )
    {
      v16 = 0;
      goto LABEL_26;
    }
    v28 = v12 | 1;
    if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
      v28 = v12;
    v29 = v53;
    v30 = TlShimMarshalInTransportFields(
            (unsigned __int16)v47,
            6,
            HIWORD(v47),
            v48,
            a6,
            v49,
            v28,
            (__int64)&v61,
            (__int64)v53);
    v31 = v57;
    LOBYTE(v32) = a7;
    v59 = v30;
    v58[0] = v13;
    v60 = v29;
    TlShimSetInTransportMetadata(v11, a6, v32, a8, v27, (__int64)v65, v57);
    v56[1] = (__int64)v56;
    v56[0] = (__int64)v56;
    if ( v11 )
      v31[64] = v56;
    v33 = KfdClassify(v13, v58, v31, *(_QWORD *)(a6 + 8), 0LL, v66);
    if ( qword_1C01E7308 && (unsigned int)qword_1C01E7308(*(_QWORD *)(a6 + 8), &v51, &v54) )
    {
      *((_DWORD *)&v29[9].Next + 2) = v54;
      *((_WORD *)&v29[5].Next + 4) = v51;
      v31[64] = 0LL;
      v33 = KfdClassify(v13, v58, v31, *(_QWORD *)(a6 + 8), 0LL, v66);
    }
    else if ( v11 )
    {
      if ( !*((_DWORD *)v31 + 134) || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)v11, (__int64)v56, v42) >= 0 )
        goto LABEL_71;
LABEL_70:
      KfdReleaseCachedFilters(v56);
LABEL_71:
      if ( v33 )
      {
        memset(v66, 0, sizeof(v66));
        v34 = 4097;
        LODWORD(v66[0]) = 4097;
      }
      else
      {
        v34 = v66[0];
      }
      if ( v34 == 4097 )
      {
        if ( (v66[3] & 0x100000000LL) == 0 )
        {
          v16 = 0;
          v31[64] = 0LL;
          v35 = *(_QWORD *)(a6 + 8);
          v50 = 0;
          WfpShimIndicateDiscardGeneral(v13, (int)v58, (int)v31, v35, 0, (__int64)v66);
LABEL_84:
          WfpShimReturnStorageForClassifyValues(&v53, (_SLIST_ENTRY **)&v57, 0LL, 0LL);
          goto LABEL_85;
        }
        v16 = 2;
      }
      else
      {
        v16 = 1;
      }
      v50 = v16;
      goto LABEL_84;
    }
    if ( !*((_DWORD *)v31 + 134) )
      goto LABEL_71;
    goto LABEL_70;
  }
  v27 = v44;
  if ( !(unsigned __int8)TlShimDirectClassify(
                           v11,
                           (unsigned __int16)v47,
                           v26,
                           6,
                           SHIWORD(v47),
                           v48,
                           a6,
                           0LL,
                           a8,
                           v44 ^ 1u,
                           0,
                           (__int64)&v50) )
  {
    TlShimPurgeLayerCache(v11, v26);
    TlShimReleaseLayerCache(&v55);
    goto LABEL_59;
  }
  TlShimReleaseLayerCache(&v55);
  v16 = v50;
LABEL_85:
  if ( !v16 )
  {
    v36 = *(_QWORD *)(a6 + 8);
    if ( (*(_DWORD *)(v36 + 136) & 0x400000) == 0 )
      goto LABEL_9;
    LOWORD(v42) = v48;
    LOWORD(v41) = HIWORD(v47);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C01E7330)(
      (unsigned __int16)v47,
      *(_QWORD *)(a6 + 32),
      *(_QWORD *)(a6 + 24),
      6LL,
      v41,
      v42,
      v36,
      a8);
  }
  if ( v16 != 1 )
    goto LABEL_9;
LABEL_5:
  if ( !qword_1C01E7320
    || (LOBYTE(v43) = *(_BYTE *)(a6 + 16) & 1,
        LOWORD(v42) = v48,
        LOWORD(v41) = HIWORD(v47),
        v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int, _QWORD))qword_1C01E7320)(
                (_WORD)v47 != 2 ? 0x29 : 0,
                *(_QWORD *)(a6 + 32),
                *(_QWORD *)(a6 + 24),
                6LL,
                v41,
                v42,
                v11,
                v43,
                *(_QWORD *)(a6 + 8)),
        v16 = v50,
        v50 == 1) )
  {
    *(_BYTE *)a10 = v44;
    if ( !v44 )
    {
      v37 = v52;
      *(_DWORD *)(a10 + 8) = v49;
      *(_BYTE *)(a10 + 1) = v45;
      v38 = v46;
      *(_DWORD *)(a10 + 4) = v37;
      v39 = HIDWORD(v52);
      *(_BYTE *)(a10 + 2) = v38;
      *(_DWORD *)(a10 + 12) = v39;
    }
  }
LABEL_9:
  if ( v11 && (*(_DWORD *)(v11 + 32) & 0x100000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v11 + 32), 0x200000u);
    v16 = v50;
  }
  if ( v16 != 1 )
    goto LABEL_26;
  v16 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v16 = 1;
    goto LABEL_26;
  }
  memset(v63, 0, sizeof(v63));
  v63[1] = *(_QWORD *)(a6 + 8);
  LODWORD(v63[5]) = v47;
  v63[3] = a6;
  WORD2(v63[5]) = v48;
  v63[2] = v11;
  LODWORD(v63[8]) = 1;
  LOWORD(v63[0]) = 78;
  LODWORD(v63[6]) = 6;
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 24) != 6 || (*(_DWORD *)(v11 + 32) & 0x10) != 0 )
      v11 = *(_QWORD *)(v11 + 504);
    if ( v11 )
    {
      v17 = 1;
      if ( *(_DWORD *)(v11 + 688) == 1 )
        v17 = 3;
      LODWORD(v63[8]) = v17;
    }
  }
  v18 = KfdClassify2(v63, v67);
  v19 = v18 < 0;
  if ( !v18 )
  {
    if ( v67[0] == 4097 )
    {
      v16 = 2 * (v69 & 1);
LABEL_92:
      WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
      memset(&dword_1C01E6F48, 0, 0x308uLL);
      qword_1C01E7050 = LOWORD(v63[0]);
      dword_1C01E6F48 = 1;
      qword_1C01E7060 = v68 & 0xFFFFFFFFFFFFLL;
      word_1C01E70A0 = 16;
      dword_1C01E7068 = 5152;
      byte_1C01E7208 = 1;
      if ( LOWORD(v63[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v63, &dword_1C01E6F48);
      }
      else if ( LOWORD(v63[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v63, &dword_1C01E6F48);
      }
      KfdAuditEvent(&dword_1C01E6F48);
      KfdDiagnoseEvent(&dword_1C01E6F48);
      if ( gWfpPerProContext )
      {
        v40 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v40 == 4 )
          **v40 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_26;
    }
    v16 = 1;
    v19 = 0;
  }
  if ( v19 || v67[0] == 4097 )
    goto LABEL_92;
LABEL_26:
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v16;
}
