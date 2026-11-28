/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C011D5B4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C011F844 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C011F9BC (TlShimDirectClassify.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimLookupLayerCache @ 0x1C011FFD0 (TlShimLookupLayerCache.c)
 *     TlShimMarshalOutTransportFields @ 0x1C01201BC (TlShimMarshalOutTransportFields.c)
 *     TlShimPurgeLayerCache @ 0x1C01205D4 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C0120644 (TlShimReleaseLayerCache.c)
 *     TlShimSetOutTransportMetadata @ 0x1C01209B0 (TlShimSetOutTransportMetadata.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C0120E18 (WfpShimClassifyOutToIpFilterAction.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0120F64 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        int a6,
        unsigned int *a7)
{
  unsigned __int16 v7; // r15
  __int64 v9; // rcx
  unsigned __int16 v10; // r13
  unsigned __int16 v11; // r12
  int v12; // ebx
  unsigned int v13; // ebx
  int v14; // r14d
  unsigned int ProfileIdFromInterface; // r13d
  __int64 v16; // rcx
  int v17; // edx
  void *v18; // r14
  _SLIST_ENTRY *v19; // r14
  int v20; // eax
  void *v21; // r15
  int v22; // ebx
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+28h] [rbp-D8h]
  _BYTE v30[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v31; // [rsp+62h] [rbp-9Eh]
  KIRQL v32[2]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v33; // [rsp+66h] [rbp-9Ah]
  unsigned __int16 v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+6Ch] [rbp-94h] BYREF
  int v36; // [rsp+70h] [rbp-90h] BYREF
  void *v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38[2]; // [rsp+80h] [rbp-80h] BYREF
  _SLIST_ENTRY *v39; // [rsp+90h] [rbp-70h] BYREF
  _WORD v40[2]; // [rsp+98h] [rbp-68h] BYREF
  int v41; // [rsp+9Ch] [rbp-64h]
  _SLIST_ENTRY *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v44; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v45[6]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v46[5]; // [rsp+E8h] [rbp-18h] BYREF

  v7 = a2;
  v9 = 16LL;
  v31 = a3;
  v10 = a3;
  v34 = a2;
  v11 = 16;
  v33 = a4;
  if ( a2 != 2 )
    v11 = 18;
  v12 = *(_DWORD *)(a1 + 36) >> 17;
  LOBYTE(v12) = (*(_DWORD *)(a1 + 36) & 0x20000) != 0;
  v43 = 0LL;
  v44 = 0LL;
  v30[0] = 0;
  v35 = v12;
  if ( a2 != 2 )
    v9 = 18LL;
  if ( (unsigned int)KfdIsLayerEmpty(v9) )
  {
    v13 = 0;
    v14 = 1;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x40000800) == 0 )
  {
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      WfpAleCopySecurityRealmIdFromEndpoint(a1, (__int64)&v43);
    }
    else
    {
      v16 = *(_QWORD *)(a5 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v16 + 40) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v7, 6, a5) == 259 )
        {
LABEL_12:
          v13 = 3;
LABEL_60:
          WfpNamedPoolFree(0x52537049u, &v44);
          return v13;
        }
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a5 + 32),
                                   v17,
                                   *(_QWORD *)a5,
                                   *(_QWORD *)(a5 + 24),
                                   0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v16 + 48);
      }
    }
    if ( *(_QWORD *)(a1 + 312) )
    {
      v37 = (void *)TlShimLookupLayerCache(a1, v11, ProfileIdFromInterface);
      v18 = v37;
      if ( v37 )
      {
        KfdGetLayerCacheEpoch(v11, a1 + 328);
        if ( *(_DWORD *)(a1 + 328) == *((_DWORD *)v37 + 11) )
        {
          LOBYTE(v12) = v35;
          if ( TlShimDirectClassify(a1, v7, (__int64)v37, 6, v31, v33, 0LL, a5, a6, 0, v35, &v36) )
          {
            v14 = v36;
            if ( v36 )
            {
              switch ( v36 )
              {
                case 1:
                  v13 = 0;
                  goto LABEL_27;
                case 2:
                  v13 = 3;
                  goto LABEL_27;
                case 3:
                  v13 = 2;
LABEL_27:
                  TlShimReleaseLayerCache((__int64 *)&v37);
LABEL_47:
                  v10 = v31;
LABEL_48:
                  if ( qword_1C01E7318 )
                  {
                    v13 = 2;
                    LOWORD(v29) = v33;
                    LOWORD(v28) = v10;
                    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int, __int64))qword_1C01E7318)(
                            v7 != 2 ? 0x29 : 0,
                            *(_QWORD *)a5,
                            *(_QWORD *)(a5 + 8),
                            6LL,
                            v28,
                            v29,
                            *(_QWORD *)(a5 + 48),
                            v14,
                            a1);
                    if ( v24 )
                    {
                      v25 = v24 - 1;
                      if ( v25 )
                      {
                        v26 = v25 - 1;
                        if ( v26 )
                        {
                          if ( v26 != 1 )
                            v13 = 1;
                          goto LABEL_60;
                        }
                        goto LABEL_12;
                      }
                      v13 = 0;
LABEL_57:
                      if ( *(_BYTE *)(a5 + 44)
                        && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a1, v7, *(_QWORD *)(a5 + 48)) )
                      {
                        v13 = 1;
                      }
                      goto LABEL_60;
                    }
                    v13 = 1;
                  }
                  if ( v13 )
                    goto LABEL_60;
                  goto LABEL_57;
              }
            }
            v13 = 1;
            goto LABEL_27;
          }
          TlShimPurgeLayerCache(a1, (__int64)v18);
          TlShimReleaseLayerCache((__int64 *)&v37);
        }
        else
        {
          TlShimPurgeLayerCache(a1, (__int64)v37);
          TlShimReleaseLayerCache((__int64 *)&v37);
          LOBYTE(v12) = v35;
        }
      }
    }
    if ( !WfpShimGetStorageForClassifyValues(&v39, (PSLIST_ENTRY *)&v37, v30, v32) )
    {
      v13 = 1;
      goto LABEL_60;
    }
    v19 = v39;
    v20 = TlShimMarshalOutTransportFields(
            v7,
            6u,
            v31,
            v33,
            (__int64 *)a5,
            ProfileIdFromInterface,
            *(_BYTE *)(a5 + 44) != 0,
            (__int64)&v43,
            (__int64)v39);
    v21 = v37;
    v41 = v20;
    v40[0] = v11;
    v42 = v19;
    TlShimSetOutTransportMetadata(v34, a1, (__int64 *)a5, a6, v12, v45, (int *)v37);
    v38[1] = (__int64)v38;
    v38[0] = (__int64)v38;
    *((_QWORD *)v21 + 64) = v38;
    v22 = KfdClassify(v11, v40, v21, *(_QWORD *)(a5 + 48), 0LL, v46);
    if ( qword_1C01E7310 && (unsigned int)qword_1C01E7310(a1, *(_QWORD *)(a5 + 48), &v35, &v36) )
    {
      *((_DWORD *)&v19[10].Next + 2) = v36;
      *((_WORD *)&v19[5].Next + 4) = __ROR2__(v35, 8);
      *((_QWORD *)v21 + 64) = 0LL;
      v22 = KfdClassify(v11, v40, v21, *(_QWORD *)(a5 + 48), 0LL, v46);
      if ( !*((_DWORD *)v21 + 134) )
      {
LABEL_36:
        if ( v22 )
        {
          memset(v46, 0, sizeof(v46));
          LODWORD(v46[0]) = 4097;
        }
        v13 = WfpShimClassifyOutToIpFilterAction((__int64)v46);
        if ( v23 == 4097 )
          v14 = 2 * (BYTE4(v46[3]) & 1);
        else
          v14 = 1;
        if ( v13 == 1 )
        {
          *((_QWORD *)v21 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(v11, (int)v40, (int)v21, *(_QWORD *)(a5 + 48), 0, (__int64)v46);
        }
        WfpShimReturnStorageForClassifyValues(&v39, (_SLIST_ENTRY **)&v37, v30, v32);
        v7 = v34;
        goto LABEL_47;
      }
    }
    else if ( !*((_DWORD *)v21 + 134)
           || (int)TlShimCacheMatchedFilterList(
                     (PKSPIN_LOCK)a1,
                     v11,
                     *((_DWORD *)v21 + 132),
                     ProfileIdFromInterface,
                     (__int64)v38,
                     v29) >= 0 )
    {
      goto LABEL_36;
    }
    KfdReleaseCachedFilters(v38);
    goto LABEL_36;
  }
  return 1LL;
}
