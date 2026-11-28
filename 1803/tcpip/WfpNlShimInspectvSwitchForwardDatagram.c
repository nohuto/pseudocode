/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0126640
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C01248D0 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C011E304 (ShimIndicateDiscardNoClassify.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C0120E18 (WfpShimClassifyOutToIpFilterAction.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C0125174 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C01251C4 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C012536C (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0125518 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C01259B8 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C0125DB8 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C0125EFC (WfpNlShimCheckIfPacketAbsorbed.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        unsigned int a1,
        __int64 a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // r12d
  __int64 v9; // rdi
  __int64 v10; // r10
  unsigned int v12; // ebx
  __int64 v13; // rdx
  unsigned int *v14; // r15
  unsigned int v15; // r13d
  int v16; // ecx
  int v17; // eax
  __int16 v18; // ax
  _QWORD *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // r9d
  unsigned int v25; // r8d
  bool v26; // si
  __int64 v27; // rsi
  int v28; // ecx
  char StorageForClassifyValues; // al
  void *v30; // rsi
  int v31; // eax
  int v32; // r9d
  __int64 v33; // r8
  int v34; // eax
  unsigned int v35; // r10d
  int v36; // edx
  int v37; // r9d
  int v38; // edx
  unsigned __int16 v39; // cx
  _QWORD *v40; // r14
  char v41; // r12
  int v42; // esi
  _QWORD *v43; // r15
  __int64 v44; // rax
  bool v45; // zf
  bool v46; // cf
  bool v48; // [rsp+80h] [rbp-80h]
  char v49; // [rsp+81h] [rbp-7Fh]
  char v50; // [rsp+82h] [rbp-7Eh]
  char v51; // [rsp+83h] [rbp-7Dh] BYREF
  KIRQL v52[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v53; // [rsp+88h] [rbp-78h]
  int v54; // [rsp+8Ch] [rbp-74h]
  int v55; // [rsp+90h] [rbp-70h]
  _DWORD *v56; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v57; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v58; // [rsp+A4h] [rbp-5Ch]
  __int64 DestinationInterface; // [rsp+A8h] [rbp-58h]
  int v60; // [rsp+B0h] [rbp-50h] BYREF
  int v61; // [rsp+B4h] [rbp-4Ch]
  int v62; // [rsp+B8h] [rbp-48h]
  unsigned int v63; // [rsp+BCh] [rbp-44h]
  __int64 v64; // [rsp+C0h] [rbp-40h]
  void *v65; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v66[2]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v67[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v68; // [rsp+E4h] [rbp-1Ch]
  _DWORD *v69; // [rsp+E8h] [rbp-18h]
  __int64 v70; // [rsp+F0h] [rbp-10h]
  _BYTE v71[16]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v72[16]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v73[16]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v74[16]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v75[16]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v76[5]; // [rsp+148h] [rbp+48h] BYREF

  v9 = a7;
  LOBYTE(v10) = 0;
  v62 = a3;
  LOBYTE(v8) = 0;
  v63 = a1;
  v12 = 1;
  v13 = a1;
  v14 = 0LL;
  v61 = a4;
  v15 = 0;
  v70 = a7;
  v16 = 1;
  v64 = a8;
  v57 = 1;
  v55 = v8;
  v51 = 0;
  v65 = 0LL;
  v50 = 0;
  DestinationInterface = 0LL;
  v58 = 0;
  v48 = 0;
  v49 = 0;
  if ( !*(_BYTE *)(a7 + 73) )
    v16 = *(_DWORD *)(a7 + 12);
  v54 = v16;
  if ( (_DWORD)v13 )
  {
    v18 = 75;
    if ( v16 != 1 )
      v18 = 77;
    LOWORD(v53) = v18;
  }
  else
  {
    v17 = 74;
    v13 = 76LL;
    if ( v16 != 1 )
      LOWORD(v17) = 76;
    v53 = v17;
  }
  v19 = *(_QWORD **)(a2 + 64);
  if ( *(_BYTE *)(a2 + 72) )
  {
    for ( ; v19; LOBYTE(v10) = 0 )
    {
      v20 = FwppGetvSwitchNblContext(v19);
      if ( !v20 )
      {
        v21 = FwppNetBufferListAssociateContext(1LL, v19, 0xFFFFLL);
        LOBYTE(v10) = 0;
        if ( v21 )
          goto LABEL_95;
        FwppReferencevSwitchNblContext(a7);
        v20 = a7;
      }
      FwppReferencevSwitchNblContext(v20);
      NetioReferenceNetBufferList(v19, v22);
      v19 = (_QWORD *)*v19;
    }
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64), v13);
    FwppReferencevSwitchNblContext(a7);
    LOBYTE(v10) = 0;
  }
  v23 = *(_QWORD *)(a7 + 56);
  if ( !v23 || *(_BYTE *)(a7 + 73) )
  {
    v26 = 0;
  }
  else
  {
    v24 = *(_DWORD *)(v23 + 12);
    v15 = 0;
    v25 = *(_DWORD *)(v23 + 8);
    v26 = v24 == 1;
    v48 = v24 == 1;
    if ( v25 )
    {
      do
      {
        if ( (*(_BYTE *)(v15 * *(_DWORD *)(v23 + 4) + *(_QWORD *)(v23 + 16) + 6LL) & 1) == 0 )
          break;
        ++v15;
      }
      while ( v15 < v25 );
      LOBYTE(v10) = 0;
    }
    if ( v15 == v24 )
    {
      v12 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_95;
    }
    v14 = (unsigned int *)(*(_QWORD *)(v23 + 16) + v15 * *(_DWORD *)(v23 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v14,
                             *((unsigned __int16 *)v14 + 2));
  }
  if ( *(_BYTE *)(a2 + 72)
    || v54 != 1 && !v26
    || (v27 = v64) == 0
    || !*(_QWORD *)(v64 + 200)
    || (unsigned int)NetioFlowRetrieveContext(v64, 1LL, NlShimReferenceFwLayerCache, &v56)
    || !v56 )
  {
LABEL_50:
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v56, (PSLIST_ENTRY *)&v65, &v51, v52);
    LOBYTE(v10) = 0;
    v50 = StorageForClassifyValues;
    if ( !StorageForClassifyValues )
    {
      v12 = 1;
      goto LABEL_95;
    }
    v30 = v65;
    while ( 1 )
    {
      v68 = NlShimMarshalvSwitchFwLayerFields(
              v63,
              (_DWORD ***)a2,
              v62,
              v61,
              a5,
              a6,
              a7,
              DestinationInterface,
              v54,
              (__int64)v75,
              (__int64)v74,
              (__int64)v73,
              (__int64)v72,
              (__int64)v71,
              (__int64)v56);
      v67[0] = v53;
      v69 = v56;
      memset(v30, 0, 0x250uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v49, (__int64)v30);
      if ( !*(_BYTE *)(a2 + 72) && v64 && (v54 == 1 || v48) )
      {
        v66[1] = v66;
        v66[0] = v66;
        *((_QWORD *)v30 + 64) = v66;
      }
      if ( (unsigned int)KfdClassify((unsigned __int16)v53, v67, v30, *(_QWORD *)(a2 + 64), 0LL, v76) )
      {
        memset(v76, 0, sizeof(v76));
        LODWORD(v76[0]) = 4097;
      }
      else
      {
        v31 = WfpShimClassifyOutToIpFilterAction((__int64)v76);
        WfpNlShimCheckIfPacketAbsorbed(v31, *(_QWORD *)(a2 + 64));
        if ( LODWORD(v76[0]) == 4097 )
        {
          v8 = (unsigned __int8)v8;
          if ( (v76[3] & 0x100000000LL) == 0 )
            v8 = 1;
        }
        if ( !*(_BYTE *)(a2 + 72) && v64 && *((_DWORD *)v30 + 134) && (v54 == 1 || v48) )
        {
          v32 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v64,
                      *((_DWORD *)v30 + 132),
                      0LL,
                      v32,
                      *((_QWORD *)v30 + 64),
                      (__int64)v67,
                      1) < 0 )
            KfdReleaseCachedFilters(v66);
        }
      }
      v33 = *(_QWORD *)(a7 + 56);
      if ( v33 )
      {
        if ( LODWORD(v76[0]) == 4097 )
        {
          if ( (v76[3] & 0x100000000LL) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          v34 = NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v15);
          LOBYTE(v10) = 0;
          if ( v34 )
          {
LABEL_94:
            v55 = v8;
            goto LABEL_95;
          }
          v33 = *(_QWORD *)(a7 + 56);
        }
        else
        {
          ++v58;
        }
        v35 = *(_DWORD *)(v33 + 8);
        v36 = v15 + 1;
        v37 = -1;
        if ( v15 + 1 < v35 )
        {
          while ( (*(_BYTE *)((unsigned int)(v36 * *(_DWORD *)(v33 + 4)) + *(_QWORD *)(v33 + 16) + 6LL) & 1) != 0 )
          {
            if ( ++v36 >= v35 )
              goto LABEL_85;
          }
          v37 = v36;
        }
LABEL_85:
        v15 = v37;
        if ( v37 == -1 )
        {
          v14 = 0LL;
        }
        else
        {
          v14 = (unsigned int *)(*(_QWORD *)(v33 + 16) + (unsigned int)(v37 * *(_DWORD *)(v33 + 4)));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v14,
                                   *((unsigned __int16 *)v14 + 2));
          v49 = 1;
        }
      }
      v12 = WfpShimClassifyOutToIpFilterAction((__int64)v76);
      if ( v12 && v58 > (unsigned int)v10 )
        v12 = v10;
      if ( v12 == v38 )
      {
        v39 = v53;
        *((_QWORD *)v30 + 64) = v10;
        ShimIndicateDiscardNoClassify(v39, (__int64)v67, (__int64)v30, *(_QWORD *)(a2 + 64), v10, v76[2]);
        LOBYTE(v10) = 0;
      }
      if ( !v14 )
        goto LABEL_94;
    }
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v53, &v60);
  if ( v56[22] != v60 )
  {
    v56[22] = v60;
LABEL_48:
    NetioFlowRemoveContext(v27, 1LL);
    goto LABEL_49;
  }
  if ( DestinationInterface )
    v28 = *(_DWORD *)(DestinationInterface + 1040);
  else
    v28 = 0;
  if ( v56[6] != v28 )
    goto LABEL_48;
  if ( !NlShimFwLayerDirectClassify((__int64)&v57, v53, v56, a2, 0LL, a7, DestinationInterface, &v57) )
  {
    NetioFlowRemoveContext(v27, 1LL);
    v12 = v57;
LABEL_49:
    NLShimDereferenceFwLayerCache((void **)&v56);
    goto LABEL_50;
  }
  v12 = v57;
  WfpNlShimCheckIfPacketAbsorbed(v57, *(_QWORD *)(a2 + 64));
  v55 = v12 == 1;
  if ( v14 && v12 )
  {
    *(_BYTE *)(a7 + 64) = 1;
    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v15);
  }
  NLShimDereferenceFwLayerCache((void **)&v56);
  LOBYTE(v10) = 0;
LABEL_95:
  if ( *(_BYTE *)(a2 + 72) == (_BYTE)v10 )
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  else
  {
    v40 = *(_QWORD **)(a2 + 64);
    v41 = 1;
    v42 = v12;
    v43 = v40;
    if ( v40 )
    {
      do
      {
        v40 = (_QWORD *)*v40;
        v44 = FwppGetvSwitchNblContext(v43);
        if ( v12 != 3 )
        {
          v45 = v41 == 0;
          *v43 = 0LL;
          v41 = 0;
          if ( !v45 )
            v42 = v12;
          if ( v42 != v12 )
          {
            v12 = 1;
            v42 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v44);
        *((_DWORD *)v43 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v43, 0LL);
        v43 = v40;
      }
      while ( v40 );
      v9 = v70;
    }
    v12 = v42;
  }
  if ( v50 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v56, (_SLIST_ENTRY **)&v65, &v51, v52);
  if ( v12 == 1 )
  {
    v46 = (_BYTE)v55 != 0;
    LOBYTE(v55) = -(char)v55;
    *(_DWORD *)(v9 + 68) = v46 ? -1073741790 : -1073741670;
  }
  return v12;
}
