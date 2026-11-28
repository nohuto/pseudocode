/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C0077840
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C006A180 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0016210 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0020920 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0044928 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0045D14 (WfpShimGetStorageForClassifyValues.c)
 *     WfpGetProfileIdFromInterface @ 0x1C007DAD4 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C01245EC (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C01263E4 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C0126578 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C0126BDC (TlShimLookupLayerCache.c)
 *     TlShimMarshalInTransportFields @ 0x1C0126C70 (TlShimMarshalInTransportFields.c)
 *     TlShimPurgeLayerCache @ 0x1C0127204 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C012728C (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C01274D8 (TlShimSetInTransportMetadata.c)
 *     WfpAcquireSpinLock @ 0x1C01290DC (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012B394 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012B448 (MarshalOutTransportLayerAuditV2.c)
 *     AleIsReauthNeeded @ 0x1C012FC98 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132034 (WfpAleCanPermitTcpDatagramGroup.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        char *a9,
        __int64 a10)
{
  int v11; // r15d
  __int64 v12; // rdi
  unsigned __int16 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // eax
  __int64 v20; // rcx
  unsigned int ProfileIdFromInterface; // eax
  int v22; // ecx
  char v23; // al
  unsigned int v24; // ebx
  __int64 v25; // r14
  _SLIST_ENTRY *v26; // rbx
  int v27; // ecx
  int v28; // eax
  _SLIST_ENTRY *v29; // r14
  int v30; // r8d
  int v31; // r15d
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // ecx
  char v36; // al
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // r8
  _DWORD **v40; // rax
  int v41; // [rsp+20h] [rbp-E0h]
  __int64 v42; // [rsp+28h] [rbp-D8h]
  int v43; // [rsp+38h] [rbp-C8h]
  char v44; // [rsp+60h] [rbp-A0h]
  char v45; // [rsp+61h] [rbp-9Fh]
  _BYTE v46[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v47; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v48; // [rsp+68h] [rbp-98h]
  unsigned int v49; // [rsp+6Ch] [rbp-94h]
  int v50; // [rsp+70h] [rbp-90h] BYREF
  __int16 v51; // [rsp+74h] [rbp-8Ch] BYREF
  int v52; // [rsp+78h] [rbp-88h] BYREF
  int v53; // [rsp+7Ch] [rbp-84h] BYREF
  int v54; // [rsp+80h] [rbp-80h] BYREF
  __int64 v55; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56[2]; // [rsp+90h] [rbp-70h] BYREF
  _SLIST_ENTRY *v57; // [rsp+A0h] [rbp-60h] BYREF
  _SLIST_ENTRY *v58; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v59; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v61[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v63[3]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v64[2]; // [rsp+168h] [rbp+68h] BYREF
  __int128 v65; // [rsp+178h] [rbp+78h]
  __int64 v66; // [rsp+188h] [rbp+88h]
  __int128 v67; // [rsp+190h] [rbp+90h] BYREF
  __int128 v68; // [rsp+1A0h] [rbp+A0h]
  __int64 v69; // [rsp+1B0h] [rbp+B0h]

  v55 = a5;
  v11 = 0;
  HIWORD(v47) = a3;
  v48 = a4;
  LOWORD(v47) = a2;
  v50 = 0;
  v12 = a1 & -(__int64)(a1 != 0);
  v53 = 0;
  v44 = 1;
  v58 = 0LL;
  v13 = 12;
  v57 = 0LL;
  v49 = 0;
  if ( a2 != 2 )
    v13 = 14;
  v54 = 0;
  v45 = 0;
  v66 = 0LL;
  v46[0] = 0;
  *(_OWORD *)P = 0LL;
  v59 = 0LL;
  memset(v63, 0, sizeof(v63));
  *(_OWORD *)v64 = 0LL;
  v65 = 0LL;
  *(_OWORD *)v56 = 0LL;
  if ( a2 == 2 )
    v14 = 12LL;
  else
    v14 = 14LL;
  if ( (unsigned int)KfdIsLayerEmpty(v14) )
  {
    v16 = 1;
    v50 = 1;
    goto LABEL_7;
  }
  v20 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v20 + 48) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v20, v15, *(_QWORD *)(a6 + 32), 0, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v20 + 56);
  v49 = ProfileIdFromInterface;
  if ( !v12 )
    goto LABEL_59;
  v22 = *(_DWORD *)((a1 & -(__int64)(a1 != 0)) + 0x20);
  if ( (v22 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(a1);
    v11 = 256;
    goto LABEL_52;
  }
  if ( (v22 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  if ( a9 )
  {
    v23 = *a9;
    if ( *a9 )
    {
LABEL_52:
      v24 = v49;
      goto LABEL_53;
    }
    if ( a6 == v55 )
    {
      if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a1, v15, v55) )
      {
        *a9 = 1;
        goto LABEL_52;
      }
      v23 = *a9;
      v45 = 1;
    }
    if ( v23 )
      goto LABEL_52;
  }
  v24 = v49;
  if ( (unsigned __int8)AleIsReauthNeeded(a1 != 0 ? a1 : 0, v49, a6, 0, (__int64)&v53, (__int64)&v54, (__int64)v46) )
  {
    v44 = 0;
    v11 = 256;
  }
  else
  {
    v44 = 1;
  }
LABEL_53:
  WfpAleCopySecurityRealmIdFromEndpoint(a1 & -(__int64)(a1 != 0), P);
  if ( *(_QWORD *)((a1 & -(__int64)(a1 != 0)) + 0x138) )
  {
    v55 = TlShimLookupLayerCache(a1 & -(__int64)(a1 != 0), v13, v24);
    v25 = v55;
    if ( v55 )
    {
      KfdGetLayerCacheEpoch(v13, v12 + 344);
      if ( *(_DWORD *)(v12 + 344) == *(_DWORD *)(v25 + 44)
        && (unsigned __int8)TlShimDirectClassify(
                              v12,
                              (unsigned __int16)v47,
                              v25,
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
        TlShimReleaseLayerCache(&v55);
        v16 = v50;
        goto LABEL_85;
      }
      TlShimPurgeLayerCache(v12, v25);
      TlShimReleaseLayerCache(&v55);
    }
  }
LABEL_59:
  if ( WfpShimGetStorageForClassifyValues(&v58, &v57, 0LL, 0LL) )
  {
    v26 = v58;
    v27 = v11 | 1;
    if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
      v27 = v11;
    v28 = TlShimMarshalInTransportFields(
            (unsigned __int16)v47,
            6,
            HIWORD(v47),
            v48,
            a6,
            v49,
            v27,
            (__int64)P,
            (__int64)v58);
    v29 = v57;
    LOBYTE(v30) = a7;
    DWORD1(v59) = v28;
    LOWORD(v59) = v13;
    *((_QWORD *)&v59 + 1) = v26;
    TlShimSetInTransportMetadata(v12, a6, v30, a8, v44, (__int64)v63, (__int64)v57);
    v56[1] = (__int64)v56;
    v56[0] = (__int64)v56;
    if ( v12 )
      v29[32].Next = (_SLIST_ENTRY *)v56;
    v31 = KfdClassify(v13, &v59, v29, *(_QWORD *)(a6 + 8), 0LL, v64);
    if ( qword_1C0204388 && (v51 = 0, v52 = 0, (unsigned int)qword_1C0204388(*(_QWORD *)(a6 + 8), &v51, &v52)) )
    {
      *((_DWORD *)&v26[9].Next + 2) = v52;
      *((_WORD *)&v26[5].Next + 4) = v51;
      v29[32].Next = 0LL;
      v31 = KfdClassify(v13, &v59, v29, *(_QWORD *)(a6 + 8), 0LL, v64);
    }
    else if ( v12 )
    {
      if ( !*((_DWORD *)&v29[33].Next + 2)
        || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)v12, (__int64)v56, v42) >= 0 )
      {
        goto LABEL_71;
      }
LABEL_70:
      KfdReleaseCachedFilters(v56);
LABEL_71:
      if ( v31 )
      {
        v66 = 0LL;
        v32 = 4097;
        *(_OWORD *)v64 = 0LL;
        LODWORD(v64[0]) = 4097;
        v65 = 0LL;
      }
      else
      {
        v32 = v64[0];
      }
      if ( v32 == 4097 )
      {
        if ( (BYTE12(v65) & 1) == 0 )
        {
          v29[32].Next = 0LL;
          v33 = *(_QWORD *)(a6 + 8);
          v16 = 0;
          v50 = 0;
          WfpShimIndicateDiscardGeneral(v13, (unsigned __int16 *)&v59, (__int64)v29, v33, 0, (__int64)v64);
LABEL_84:
          WfpShimReturnStorageForClassifyValues(&v58, &v57, 0LL, 0LL);
LABEL_85:
          if ( !v16 )
          {
            v34 = *(_QWORD *)(a6 + 8);
            if ( (*(_DWORD *)(v34 + 136) & 0x400000) == 0 )
              goto LABEL_11;
            LOWORD(v42) = v48;
            LOWORD(v41) = HIWORD(v47);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C02043B0)(
              (unsigned __int16)v47,
              *(_QWORD *)(a6 + 32),
              *(_QWORD *)(a6 + 24),
              6LL,
              v41,
              v42,
              v34,
              a8);
          }
          if ( v16 == 1 )
          {
LABEL_7:
            if ( !qword_1C02043A0
              || (LOBYTE(v43) = *(_BYTE *)(a6 + 16) & 1,
                  LOWORD(v42) = v48,
                  LOWORD(v41) = HIWORD(v47),
                  v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int, _QWORD))qword_1C02043A0)(
                          (_WORD)v47 != 2 ? 0x29 : 0,
                          *(_QWORD *)(a6 + 32),
                          *(_QWORD *)(a6 + 24),
                          6LL,
                          v41,
                          v42,
                          v12,
                          v43,
                          *(_QWORD *)(a6 + 8)),
                  v16 = v50,
                  v50 == 1) )
            {
              *(_BYTE *)a10 = v44;
              if ( !v44 )
              {
                v35 = v53;
                *(_DWORD *)(a10 + 8) = v49;
                *(_BYTE *)(a10 + 1) = v45;
                v36 = v46[0];
                *(_DWORD *)(a10 + 4) = v35;
                v37 = v54;
                *(_BYTE *)(a10 + 2) = v36;
                *(_DWORD *)(a10 + 12) = v37;
              }
            }
          }
LABEL_11:
          if ( v12 && (*(_DWORD *)(v12 + 32) & 0x100000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v12 + 32), 0x200000u);
            v16 = v50;
          }
          if ( v16 == 1 )
          {
            v16 = 0;
            v69 = 0LL;
            v67 = 0LL;
            v68 = 0LL;
            if ( (unsigned int)KfdIsLayerEmpty(78LL) )
            {
              v16 = 1;
            }
            else
            {
              memset(v61, 0, sizeof(v61));
              v61[1] = *(_QWORD *)(a6 + 8);
              LODWORD(v61[5]) = v47;
              v61[3] = a6;
              WORD2(v61[5]) = v48;
              v61[2] = v12;
              LODWORD(v61[8]) = 1;
              LOWORD(v61[0]) = 78;
              LODWORD(v61[6]) = 6;
              if ( v12 )
              {
                if ( *(_DWORD *)(v12 + 24) != 6 || (*(_DWORD *)(v12 + 32) & 0x10) != 0 )
                  v12 = *(_QWORD *)(v12 + 504);
                if ( v12 )
                {
                  v17 = 1;
                  if ( *(_DWORD *)(v12 + 688) == 1 )
                    v17 = 3;
                  LODWORD(v61[8]) = v17;
                }
              }
              v18 = KfdClassify2(v61, &v67);
              if ( !v18 )
              {
                if ( (_DWORD)v67 == 4097 )
                  v16 = 2 * (BYTE12(v68) & 1);
                else
                  v16 = 1;
              }
              memset(&LockHandle, 0, sizeof(LockHandle));
              if ( v18 < 0 || (_DWORD)v67 == 4097 )
              {
                WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
                memset(&dword_1C0203FA8, 0, 0x320uLL);
                qword_1C02040B0 = LOWORD(v61[0]);
                dword_1C0203FA8 = 1;
                qword_1C02040C0 = v68 & 0xFFFFFFFFFFFFLL;
                word_1C0204100 = 16;
                dword_1C02040C8 = 5152;
                byte_1C0204268 = 1;
                if ( LOWORD(v61[0]) == 78 )
                {
                  MarshalInTransportLayerAuditV2(v61, &dword_1C0203FA8);
                }
                else if ( LOWORD(v61[0]) == 79 )
                {
                  MarshalOutTransportLayerAuditV2(v61, &dword_1C0203FA8);
                }
                KfdAuditEvent(&dword_1C0203FA8);
                KfdDiagnoseEvent(&dword_1C0203FA8, v38, v39);
                if ( gWfpPerProContext )
                {
                  v40 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  if ( **v40 == 4 )
                    **v40 = 0;
                }
                KeReleaseInStackQueuedSpinLock(&LockHandle);
              }
            }
          }
          goto LABEL_28;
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
    if ( !*((_DWORD *)&v29[33].Next + 2) )
      goto LABEL_71;
    goto LABEL_70;
  }
  v16 = 0;
LABEL_28:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v16;
}
