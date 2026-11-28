/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015B0F4
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C01593EC (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0011BEC (ShimIndicateDiscardNoClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A7AEC (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A9840 (WfpShimGetStorageForClassifyValues.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C0159B54 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0159BA8 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C0159D5C (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0159F10 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C015A3E8 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C015A7E8 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C015A940 (WfpNlShimCheckIfPacketAbsorbed.c)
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
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // eax
  __int16 v18; // ax
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  int v21; // r9d
  unsigned int v22; // r8d
  bool v23; // di
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // ecx
  char v27; // al
  void *v28; // rdi
  int v29; // eax
  int v30; // ecx
  int v31; // r9d
  __int64 v32; // r8
  unsigned int v33; // r10d
  int v34; // edx
  int v35; // r9d
  unsigned __int16 v36; // cx
  _QWORD *v37; // r14
  char v38; // r12
  int v39; // edi
  _QWORD *v40; // r15
  __int64 v41; // rax
  bool v42; // zf
  bool v43; // cf
  bool i; // [rsp+80h] [rbp-80h]
  char v46; // [rsp+81h] [rbp-7Fh]
  char StorageForClassifyValues; // [rsp+82h] [rbp-7Eh]
  char v48; // [rsp+83h] [rbp-7Dh] BYREF
  KIRQL v49[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v50; // [rsp+88h] [rbp-78h]
  int v51; // [rsp+8Ch] [rbp-74h]
  int v52; // [rsp+90h] [rbp-70h]
  _DWORD *v53; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v54; // [rsp+A0h] [rbp-60h] BYREF
  int v55; // [rsp+A4h] [rbp-5Ch]
  __int64 DestinationInterface; // [rsp+A8h] [rbp-58h]
  __int64 v57; // [rsp+B0h] [rbp-50h]
  int v58; // [rsp+B8h] [rbp-48h] BYREF
  int v59; // [rsp+BCh] [rbp-44h]
  int v60; // [rsp+C0h] [rbp-40h]
  int v61; // [rsp+C4h] [rbp-3Ch]
  void *v62; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v64; // [rsp+D8h] [rbp-28h]
  __int64 v65; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v66; // [rsp+E8h] [rbp-18h]
  __int64 v67; // [rsp+F0h] [rbp-10h]
  _QWORD v68[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v69[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v70[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v71[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v72[2]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v73[5]; // [rsp+148h] [rbp+48h] BYREF

  v10 = a7;
  v57 = a8;
  v61 = a1;
  v54 = 1;
  v12 = 1;
  v60 = a3;
  v48 = 0;
  LOBYTE(v8) = 0;
  v62 = 0LL;
  StorageForClassifyValues = 0;
  v13 = 0LL;
  DestinationInterface = 0LL;
  v14 = 0;
  v55 = 0;
  i = 0;
  v59 = a4;
  v67 = a7;
  v52 = v8;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v72[0] = 0LL;
  v72[1] = 0LL;
  v71[0] = 0LL;
  v71[1] = 0LL;
  v70[0] = 0LL;
  v70[1] = 0LL;
  v69[0] = 0LL;
  v69[1] = 0LL;
  v68[0] = 0LL;
  v68[1] = 0LL;
  memset(v73, 0, sizeof(v73));
  v16 = 1;
  v46 = 0;
  if ( !*(_BYTE *)(a7 + 73) )
    v16 = *(_DWORD *)(a7 + 12);
  v51 = v16;
  if ( a1 )
  {
    v18 = 75;
    if ( v16 != 1 )
      v18 = 77;
    LOWORD(v50) = v18;
  }
  else
  {
    v17 = 74;
    v15 = 76LL;
    if ( v16 != 1 )
      LOWORD(v17) = 76;
    v50 = v17;
  }
  v19 = *(_QWORD **)(a2 + 64);
  if ( *(_BYTE *)(a2 + 72) )
  {
    while ( v19 )
    {
      v24 = FwppGetvSwitchNblContext(v19);
      if ( !v24 )
      {
        if ( FwppNetBufferListAssociateContext(1LL, v19, 0xFFFFLL) )
          goto LABEL_96;
        FwppReferencevSwitchNblContext(a7);
        v24 = a7;
      }
      FwppReferencevSwitchNblContext(v24);
      NetioReferenceNetBufferList(v19, v25);
      v19 = (_QWORD *)*v19;
    }
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64), v15);
    FwppReferencevSwitchNblContext(a7);
  }
  v20 = *(_QWORD *)(a7 + 56);
  if ( !v20 || *(_BYTE *)(a7 + 73) )
  {
    v23 = 0;
  }
  else
  {
    v21 = *(_DWORD *)(v20 + 12);
    v22 = *(_DWORD *)(v20 + 8);
    v14 = 0;
    v23 = v21 == 1;
    for ( i = v21 == 1; v14 < v22; ++v14 )
    {
      if ( (*(_BYTE *)(v14 * *(_DWORD *)(v20 + 4) + *(_QWORD *)(v20 + 16) + 6LL) & 1) == 0 )
        break;
    }
    if ( v14 == v21 )
    {
      v12 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_96;
    }
    v13 = (unsigned int *)(*(_QWORD *)(v20 + 16) + v14 * *(_DWORD *)(v20 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v13,
                             *((unsigned __int16 *)v13 + 2));
  }
  if ( *(_BYTE *)(a2 + 72)
    || v51 != 1 && !v23
    || !v57
    || !*(_QWORD *)(v57 + 200)
    || (unsigned int)NetioFlowRetrieveContext(v57, 1LL, NlShimReferenceFwLayerCache, &v53)
    || !v53 )
  {
LABEL_48:
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v53, (PSLIST_ENTRY *)&v62, &v48, v49);
    if ( !StorageForClassifyValues )
    {
      v12 = 1;
      goto LABEL_96;
    }
    v28 = v62;
    while ( 1 )
    {
      HIDWORD(v65) = NlShimMarshalvSwitchFwLayerFields(
                       v61,
                       (_DWORD ***)a2,
                       v60,
                       v59,
                       a5,
                       a6,
                       a7,
                       DestinationInterface,
                       v51,
                       (__int64)v72,
                       (__int64)v71,
                       (__int64)v70,
                       (__int64)v69,
                       (__int64)v68,
                       (__int64)v53);
      LOWORD(v65) = v50;
      v66 = v53;
      memset(v28, 0, 0x280uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v46, (__int64)v28);
      if ( !*(_BYTE *)(a2 + 72) && v57 && (v51 == 1 || i) )
      {
        v64 = &v63;
        v63 = (__int64)&v63;
        *((_QWORD *)v28 + 64) = &v63;
      }
      v29 = KfdClassify((unsigned __int16)v50, &v65, v28, *(_QWORD *)(a2 + 64), 0LL, v73);
      v30 = 0;
      if ( v29 )
      {
        memset(v73, 0, sizeof(v73));
        LODWORD(v73[0]) = 4097;
      }
      else
      {
        if ( LODWORD(v73[0]) == 4097 )
          v30 = (2 * (BYTE4(v73[3]) & 1)) | 1;
        WfpNlShimCheckIfPacketAbsorbed(v30, *(_QWORD *)(a2 + 64));
        if ( LODWORD(v73[0]) == 4097 )
        {
          v8 = (unsigned __int8)v8;
          if ( (v73[3] & 0x100000000LL) == 0 )
            v8 = 1;
        }
        if ( !*(_BYTE *)(a2 + 72) && v57 && *((_DWORD *)v28 + 134) && (v51 == 1 || i) )
        {
          v31 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v57,
                      *((_DWORD *)v28 + 132),
                      0LL,
                      v31,
                      *((_QWORD *)v28 + 64),
                      (__int64)&v65,
                      1) < 0 )
            KfdReleaseCachedFilters(&v63);
        }
      }
      v32 = *(_QWORD *)(a7 + 56);
      if ( v32 )
      {
        if ( LODWORD(v73[0]) == 4097 )
        {
          if ( (v73[3] & 0x100000000LL) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          if ( (unsigned int)NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v14) )
          {
LABEL_95:
            v52 = v8;
            goto LABEL_96;
          }
          v32 = *(_QWORD *)(a7 + 56);
        }
        else
        {
          ++v55;
        }
        v33 = *(_DWORD *)(v32 + 8);
        v34 = v14 + 1;
        v35 = -1;
        if ( v14 + 1 < v33 )
        {
          while ( (*(_BYTE *)((unsigned int)(v34 * *(_DWORD *)(v32 + 4)) + *(_QWORD *)(v32 + 16) + 6LL) & 1) != 0 )
          {
            if ( ++v34 >= v33 )
              goto LABEL_85;
          }
          v35 = v34;
        }
LABEL_85:
        v14 = v35;
        if ( v35 == -1 )
        {
          v13 = 0LL;
        }
        else
        {
          v13 = (unsigned int *)(*(_QWORD *)(v32 + 16) + (unsigned int)(v35 * *(_DWORD *)(v32 + 4)));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v13,
                                   *((unsigned __int16 *)v13 + 2));
          v46 = 1;
        }
      }
      if ( LODWORD(v73[0]) == 4097 )
      {
        v12 = 2 * (BYTE4(v73[3]) & 1) + 1;
        if ( v55 )
          v12 = 0;
        if ( v12 == 1 )
        {
          v36 = v50;
          *((_QWORD *)v28 + 64) = 0LL;
          ShimIndicateDiscardNoClassify(v36, (__int64)&v65, (__int64)v28, *(_QWORD *)(a2 + 64), 0, v73[2], 0);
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
  KfdGetLayerCacheEpoch((unsigned __int16)v50, &v58);
  if ( v53[22] != v58 )
  {
    v53[22] = v58;
LABEL_47:
    NetioFlowRemoveContext(v57, 1LL);
    NLShimDereferenceFwLayerCache((void **)&v53);
    goto LABEL_48;
  }
  if ( DestinationInterface )
    v26 = *(_DWORD *)(DestinationInterface + 1040);
  else
    v26 = 0;
  if ( v53[6] != v26 )
    goto LABEL_47;
  v27 = NlShimFwLayerDirectClassify((__int64)&v54, v50, v53, a2, 0LL, a7, DestinationInterface, (int *)&v54);
  v12 = v54;
  if ( !v27 )
    goto LABEL_47;
  WfpNlShimCheckIfPacketAbsorbed(v54, *(_QWORD *)(a2 + 64));
  v52 = v12 == 1;
  if ( v13 && v12 )
  {
    *(_BYTE *)(a7 + 64) = 1;
    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v14);
  }
  NLShimDereferenceFwLayerCache((void **)&v53);
LABEL_96:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v37 = *(_QWORD **)(a2 + 64);
    v38 = 1;
    v39 = v12;
    v40 = v37;
    if ( v37 )
    {
      do
      {
        v37 = (_QWORD *)*v37;
        v41 = FwppGetvSwitchNblContext(v40);
        if ( v12 != 3 )
        {
          v42 = v38 == 0;
          *v40 = 0LL;
          v38 = 0;
          if ( !v42 )
            v39 = v12;
          if ( v39 != v12 )
          {
            v12 = 1;
            v39 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v41);
        *((_DWORD *)v40 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v40, 0LL);
        v40 = v37;
      }
      while ( v37 );
      v10 = v67;
    }
    v12 = v39;
  }
  else
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v53, (_SLIST_ENTRY **)&v62, &v48, v49);
  if ( v12 == 1 )
  {
    v43 = (_BYTE)v52 != 0;
    LOBYTE(v52) = -(char)v52;
    *(_DWORD *)(v10 + 68) = v43 ? -1073741790 : -1073741670;
  }
  return v12;
}
