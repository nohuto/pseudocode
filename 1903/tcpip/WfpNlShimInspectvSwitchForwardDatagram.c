/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015B724
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C0159A1C (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C000240C (ShimIndicateDiscardNoClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A641C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A8170 (WfpShimGetStorageForClassifyValues.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C015A184 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C015A1D8 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C015A38C (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C015A540 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C015AA18 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C015AE18 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C015AF70 (WfpNlShimCheckIfPacketAbsorbed.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // r12d
  __int64 v10; // rsi
  unsigned int v12; // ebx
  unsigned int *v13; // r15
  unsigned int v14; // r13d
  int v15; // ecx
  int v16; // eax
  __int16 v17; // ax
  _QWORD *v18; // rdi
  __int64 v19; // rdx
  int v20; // r9d
  unsigned int v21; // r8d
  bool v22; // di
  __int64 v23; // rax
  int v24; // ecx
  char v25; // al
  void *v26; // rdi
  int v27; // eax
  int v28; // ecx
  int v29; // r9d
  __int64 v30; // r8
  unsigned int v31; // r10d
  int v32; // edx
  int v33; // r9d
  unsigned __int16 v34; // cx
  _QWORD *v35; // r14
  char v36; // r12
  int v37; // edi
  _QWORD *v38; // r15
  __int64 v39; // rax
  bool v40; // zf
  bool v41; // cf
  bool i; // [rsp+80h] [rbp-80h]
  char v44; // [rsp+81h] [rbp-7Fh]
  char StorageForClassifyValues; // [rsp+82h] [rbp-7Eh]
  char v46; // [rsp+83h] [rbp-7Dh] BYREF
  KIRQL v47[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v48; // [rsp+88h] [rbp-78h]
  int v49; // [rsp+8Ch] [rbp-74h]
  int v50; // [rsp+90h] [rbp-70h]
  _DWORD *v51; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v52; // [rsp+A0h] [rbp-60h] BYREF
  int v53; // [rsp+A4h] [rbp-5Ch]
  __int64 DestinationInterface; // [rsp+A8h] [rbp-58h]
  __int64 v55; // [rsp+B0h] [rbp-50h]
  int v56; // [rsp+B8h] [rbp-48h] BYREF
  int v57; // [rsp+BCh] [rbp-44h]
  int v58; // [rsp+C0h] [rbp-40h]
  int v59; // [rsp+C4h] [rbp-3Ch]
  void *v60; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v62; // [rsp+D8h] [rbp-28h]
  __int64 v63; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v64; // [rsp+E8h] [rbp-18h]
  __int64 v65; // [rsp+F0h] [rbp-10h]
  _QWORD v66[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v67[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v68[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v69[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v70[2]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v71[5]; // [rsp+148h] [rbp+48h] BYREF

  v10 = a7;
  v55 = a8;
  v59 = a1;
  v52 = 1;
  v12 = 1;
  v58 = a3;
  v46 = 0;
  LOBYTE(v8) = 0;
  v60 = 0LL;
  StorageForClassifyValues = 0;
  v13 = 0LL;
  DestinationInterface = 0LL;
  v14 = 0;
  v53 = 0;
  i = 0;
  v57 = a4;
  v65 = a7;
  v50 = v8;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v70[0] = 0LL;
  v70[1] = 0LL;
  v69[0] = 0LL;
  v69[1] = 0LL;
  v68[0] = 0LL;
  v68[1] = 0LL;
  v67[0] = 0LL;
  v67[1] = 0LL;
  v66[0] = 0LL;
  v66[1] = 0LL;
  memset(v71, 0, sizeof(v71));
  v15 = 1;
  v44 = 0;
  if ( !*(_BYTE *)(a7 + 73) )
    v15 = *(_DWORD *)(a7 + 12);
  v49 = v15;
  if ( a1 )
  {
    v17 = 75;
    if ( v15 != 1 )
      v17 = 77;
    LOWORD(v48) = v17;
  }
  else
  {
    v16 = 74;
    if ( v15 != 1 )
      LOWORD(v16) = 76;
    v48 = v16;
  }
  v18 = *(_QWORD **)(a2 + 64);
  if ( *(_BYTE *)(a2 + 72) )
  {
    while ( v18 )
    {
      v23 = FwppGetvSwitchNblContext(v18);
      if ( !v23 )
      {
        if ( FwppNetBufferListAssociateContext(1LL, v18, 0xFFFFLL) )
          goto LABEL_96;
        FwppReferencevSwitchNblContext(a7);
        v23 = a7;
      }
      FwppReferencevSwitchNblContext(v23);
      NetioReferenceNetBufferList(v18);
      v18 = (_QWORD *)*v18;
    }
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64));
    FwppReferencevSwitchNblContext(a7);
  }
  v19 = *(_QWORD *)(a7 + 56);
  if ( !v19 || *(_BYTE *)(a7 + 73) )
  {
    v22 = 0;
  }
  else
  {
    v20 = *(_DWORD *)(v19 + 12);
    v21 = *(_DWORD *)(v19 + 8);
    v14 = 0;
    v22 = v20 == 1;
    for ( i = v20 == 1; v14 < v21; ++v14 )
    {
      if ( (*(_BYTE *)(v14 * *(_DWORD *)(v19 + 4) + *(_QWORD *)(v19 + 16) + 6LL) & 1) == 0 )
        break;
    }
    if ( v14 == v20 )
    {
      v12 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_96;
    }
    v13 = (unsigned int *)(*(_QWORD *)(v19 + 16) + v14 * *(_DWORD *)(v19 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v13,
                             *((unsigned __int16 *)v13 + 2));
  }
  if ( *(_BYTE *)(a2 + 72)
    || v49 != 1 && !v22
    || !v55
    || !*(_QWORD *)(v55 + 200)
    || (unsigned int)NetioFlowRetrieveContext(v55, 1LL, NlShimReferenceFwLayerCache, &v51)
    || !v51 )
  {
LABEL_48:
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v51, (PSLIST_ENTRY *)&v60, &v46, v47);
    if ( !StorageForClassifyValues )
    {
      v12 = 1;
      goto LABEL_96;
    }
    v26 = v60;
    while ( 1 )
    {
      HIDWORD(v63) = NlShimMarshalvSwitchFwLayerFields(
                       v59,
                       (_DWORD ***)a2,
                       v58,
                       v57,
                       a5,
                       a6,
                       a7,
                       DestinationInterface,
                       v49,
                       (__int64)v70,
                       (__int64)v69,
                       (__int64)v68,
                       (__int64)v67,
                       (__int64)v66,
                       (__int64)v51);
      LOWORD(v63) = v48;
      v64 = v51;
      memset(v26, 0, 0x280uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v44, (__int64)v26);
      if ( !*(_BYTE *)(a2 + 72) && v55 && (v49 == 1 || i) )
      {
        v62 = &v61;
        v61 = (__int64)&v61;
        *((_QWORD *)v26 + 64) = &v61;
      }
      v27 = KfdClassify((unsigned __int16)v48, &v63, v26, *(_QWORD *)(a2 + 64), 0LL, v71);
      v28 = 0;
      if ( v27 )
      {
        memset(v71, 0, sizeof(v71));
        LODWORD(v71[0]) = 4097;
      }
      else
      {
        if ( LODWORD(v71[0]) == 4097 )
          v28 = (2 * (BYTE4(v71[3]) & 1)) | 1;
        WfpNlShimCheckIfPacketAbsorbed(v28, *(_QWORD *)(a2 + 64));
        if ( LODWORD(v71[0]) == 4097 )
        {
          v8 = (unsigned __int8)v8;
          if ( (v71[3] & 0x100000000LL) == 0 )
            v8 = 1;
        }
        if ( !*(_BYTE *)(a2 + 72) && v55 && *((_DWORD *)v26 + 134) && (v49 == 1 || i) )
        {
          v29 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v55,
                      *((_DWORD *)v26 + 132),
                      0LL,
                      v29,
                      *((_QWORD *)v26 + 64),
                      (__int64)&v63,
                      1) < 0 )
            KfdReleaseCachedFilters(&v61);
        }
      }
      v30 = *(_QWORD *)(a7 + 56);
      if ( v30 )
      {
        if ( LODWORD(v71[0]) == 4097 )
        {
          if ( (v71[3] & 0x100000000LL) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          if ( (unsigned int)NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v14) )
          {
LABEL_95:
            v50 = v8;
            goto LABEL_96;
          }
          v30 = *(_QWORD *)(a7 + 56);
        }
        else
        {
          ++v53;
        }
        v31 = *(_DWORD *)(v30 + 8);
        v32 = v14 + 1;
        v33 = -1;
        if ( v14 + 1 < v31 )
        {
          while ( (*(_BYTE *)((unsigned int)(v32 * *(_DWORD *)(v30 + 4)) + *(_QWORD *)(v30 + 16) + 6LL) & 1) != 0 )
          {
            if ( ++v32 >= v31 )
              goto LABEL_85;
          }
          v33 = v32;
        }
LABEL_85:
        v14 = v33;
        if ( v33 == -1 )
        {
          v13 = 0LL;
        }
        else
        {
          v13 = (unsigned int *)(*(_QWORD *)(v30 + 16) + (unsigned int)(v33 * *(_DWORD *)(v30 + 4)));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v13,
                                   *((unsigned __int16 *)v13 + 2));
          v44 = 1;
        }
      }
      if ( LODWORD(v71[0]) == 4097 )
      {
        v12 = 2 * (BYTE4(v71[3]) & 1) + 1;
        if ( v53 )
          v12 = 0;
        if ( v12 == 1 )
        {
          v34 = v48;
          *((_QWORD *)v26 + 64) = 0LL;
          ShimIndicateDiscardNoClassify(v34, (__int64)&v63, (__int64)v26, *(_QWORD *)(a2 + 64), 0, v71[2], 0);
        }
      }
      else
      {
        v12 = 0;
      }
      if ( !v13 )
        goto LABEL_95;
    }
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v48, &v56);
  if ( v51[22] != v56 )
  {
    v51[22] = v56;
LABEL_47:
    NetioFlowRemoveContext(v55, 1LL);
    NLShimDereferenceFwLayerCache((void **)&v51);
    goto LABEL_48;
  }
  if ( DestinationInterface )
    v24 = *(_DWORD *)(DestinationInterface + 1040);
  else
    v24 = 0;
  if ( v51[6] != v24 )
    goto LABEL_47;
  v25 = NlShimFwLayerDirectClassify((__int64)&v52, v48, v51, a2, 0LL, a7, DestinationInterface, (int *)&v52);
  v12 = v52;
  if ( !v25 )
    goto LABEL_47;
  WfpNlShimCheckIfPacketAbsorbed(v52, *(_QWORD *)(a2 + 64));
  v50 = v12 == 1;
  if ( v13 && v12 )
  {
    *(_BYTE *)(a7 + 64) = 1;
    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v14);
  }
  NLShimDereferenceFwLayerCache((void **)&v51);
LABEL_96:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v35 = *(_QWORD **)(a2 + 64);
    v36 = 1;
    v37 = v12;
    v38 = v35;
    if ( v35 )
    {
      do
      {
        v35 = (_QWORD *)*v35;
        v39 = FwppGetvSwitchNblContext(v38);
        if ( v12 != 3 )
        {
          v40 = v36 == 0;
          *v38 = 0LL;
          v36 = 0;
          if ( !v40 )
            v37 = v12;
          if ( v37 != v12 )
          {
            v12 = 1;
            v37 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v39);
        *((_DWORD *)v38 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v38, 0LL);
        v38 = v35;
      }
      while ( v35 );
      v10 = v65;
    }
    v12 = v37;
  }
  else
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v51, (_SLIST_ENTRY **)&v60, &v46, v47);
  if ( v12 == 1 )
  {
    v41 = (_BYTE)v50 != 0;
    LOBYTE(v50) = -(char)v50;
    *(_DWORD *)(v10 + 68) = v41 ? -1073741790 : -1073741670;
  }
  return v12;
}
