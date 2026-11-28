/*
 * XREFs of WfpNlShimInspectForwardDatagram @ 0x1C0126140
 * Callers:
 *     IppInspectForwardedFragmentGroup @ 0x1C01246E8 (IppInspectForwardedFragmentGroup.c)
 *     IppInspectForwardedPacket @ 0x1C0124758 (IppInspectForwardedPacket.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C0120E18 (WfpShimClassifyOutToIpFilterAction.c)
 *     NeedToQueueFwdPacket @ 0x1C0122430 (NeedToQueueFwdPacket.c)
 *     WfpQueueFwdPacket @ 0x1C0122F00 (WfpQueueFwdPacket.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C0125174 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C01251C4 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimFillFwEdgeInfo @ 0x1C01253F8 (NlShimFillFwEdgeInfo.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0125518 (NlShimFwLayerDirectClassify.c)
 *     NlShimIsFwLayerCacheHit @ 0x1C01257EC (NlShimIsFwLayerCacheHit.c)
 *     NlShimMarshalFwLayerFields @ 0x1C0125868 (NlShimMarshalFwLayerFields.c)
 *     NlShimSetFwLayerMetadata @ 0x1C0125D58 (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0126D7C (WfpNlShimLogShimPacketDrop.c)
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(unsigned int a1, char a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // r12d
  unsigned __int16 v7; // r15
  void *v9; // r14
  __int64 v10; // rdx
  unsigned int v11; // ebx
  bool v12; // cf
  char v13; // al
  __int64 v14; // rcx
  _QWORD *v15; // r11
  _DWORD *v16; // rbx
  int v17; // eax
  _QWORD *v18; // r15
  int v19; // r13d
  _QWORD *v20; // r12
  char v21; // r14
  unsigned int v22; // ecx
  int v23; // eax
  int v24; // ecx
  _QWORD *v25; // rcx
  __int64 v26; // rax
  int v27; // r8d
  char v28; // di
  int v30; // [rsp+20h] [rbp-A9h]
  int v31; // [rsp+28h] [rbp-A1h]
  char StorageForClassifyValues; // [rsp+40h] [rbp-89h]
  char v33; // [rsp+41h] [rbp-88h] BYREF
  char v34; // [rsp+42h] [rbp-87h]
  KIRQL v35; // [rsp+43h] [rbp-86h] BYREF
  unsigned __int16 v36; // [rsp+44h] [rbp-85h]
  _DWORD *v37; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v38; // [rsp+50h] [rbp-79h]
  void *v39; // [rsp+58h] [rbp-71h] BYREF
  int v40; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v41; // [rsp+64h] [rbp-65h] BYREF
  _QWORD v42[2]; // [rsp+68h] [rbp-61h] BYREF
  _WORD v43[2]; // [rsp+78h] [rbp-51h] BYREF
  int v44; // [rsp+7Ch] [rbp-4Dh]
  _DWORD *v45; // [rsp+80h] [rbp-49h]
  unsigned int v46; // [rsp+88h] [rbp-41h] BYREF
  __int64 v47; // [rsp+90h] [rbp-39h]
  int v48; // [rsp+B4h] [rbp-15h]
  _DWORD v49[10]; // [rsp+B8h] [rbp-11h] BYREF

  v38 = a1;
  v6 = a1;
  v7 = a1 != 0 ? 10 : 8;
  v33 = 0;
  v36 = v7;
  v39 = 0LL;
  StorageForClassifyValues = 0;
  v9 = 0LL;
  memset(v49, 0, sizeof(v49));
  if ( a2 )
  {
    v11 = 0;
    goto LABEL_31;
  }
  if ( (unsigned int)NeedToQueueFwdPacket(v6, a3) && !WfpQueueFwdPacket(v6, (__int64 *)a3) )
    return 3;
  v12 = *(_BYTE *)(a3 + 72) != 0;
  v46 = v6;
  v13 = *(_BYTE *)(a3 + 28);
  v47 = a3;
  v48 = (*(_BYTE *)(a3 + 12) != 0 ? 0x40000 : 0) | (v13 != 0 ? 0x80000 : 0) | (v12 ? 0x40 : 0);
  NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)&v46);
  if ( a4
    && *(_QWORD *)(a4 + 184)
    && !(unsigned int)NetioFlowRetrieveContext(a4, 0LL, NlShimReferenceFwLayerCache, &v37)
    && v37 )
  {
    KfdGetLayerCacheEpoch(v7, &v40);
    if ( v37[22] == v40 )
    {
      if ( NlShimIsFwLayerCacheHit((__int64)v37, (__int64)&v46, 0)
        && NlShimFwLayerDirectClassify(v14, v7, v15, a3, (__int64)&v46, 0LL, 0LL, &v41) )
      {
        NLShimDereferenceFwLayerCache((void **)&v37);
        v11 = v41;
        goto LABEL_31;
      }
    }
    else
    {
      v37[22] = v40;
    }
    NetioFlowRemoveContext(a4, 0LL);
    NetioFlowRemoveContext(a4, 2LL);
    NLShimDereferenceFwLayerCache((void **)&v37);
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v37, (PSLIST_ENTRY *)&v39, &v33, &v35);
  if ( StorageForClassifyValues )
  {
    v16 = v37;
    v17 = NlShimMarshalFwLayerFields(v6 != 0 ? 23 : 2, (__int64)&v46, (__int64)v37);
    v9 = v39;
    v43[0] = v7;
    v44 = v17;
    v45 = v16;
    memset(v39, 0, 0x250uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v9);
    v42[0] = v42;
    v42[1] = v42;
    if ( a4 )
      *((_QWORD *)v9 + 64) = v42;
    if ( (unsigned int)KfdClassify(v7, v43, v9, *(_QWORD *)(a3 + 64), 0LL, v49) )
    {
      memset(v49, 0, sizeof(v49));
      v49[0] = 4097;
    }
    else if ( a4 )
    {
      if ( *((_DWORD *)v9 + 134) )
      {
        if ( (int)NlShimCacheMatchedFwLayerFilterList(
                    a4,
                    *((_DWORD *)v9 + 132),
                    (__int64)&v46,
                    0,
                    *((_QWORD *)v9 + 64),
                    (__int64)v43,
                    0) < 0 )
          KfdReleaseCachedFilters(v42);
        ((void (__fastcall *)(__int64, _QWORD))qword_1C01E7338)(a4, *(_QWORD *)(a3 + 64));
      }
    }
    else if ( *((_DWORD *)v9 + 134) )
    {
      KfdReleaseCachedFilters(v42);
    }
    v11 = WfpShimClassifyOutToIpFilterAction((__int64)v49);
    if ( v11 == 1 )
    {
      *((_QWORD *)v9 + 64) = 0LL;
      WfpShimIndicateDiscardGeneral(v7, (int)v43, (int)v9, *(_QWORD *)(a3 + 64), 0, (__int64)v49);
    }
  }
  else
  {
    v9 = v39;
    v11 = 1;
  }
LABEL_31:
  if ( *(_BYTE *)(a3 + 72) )
  {
    v18 = *(_QWORD **)(a3 + 64);
    v19 = v11;
    v34 = 1;
    v20 = v18;
    if ( v18 )
    {
      v21 = v34;
      do
      {
        v18 = (_QWORD *)*v18;
        if ( v11 != 3 )
        {
          *v20 = 0LL;
          if ( !qword_1C01E7328 || v11 )
          {
            v22 = v11;
          }
          else
          {
            LOBYTE(v31) = *(_BYTE *)(a3 + 12);
            LOBYTE(v10) = 1;
            LOBYTE(v30) = 0;
            v22 = qword_1C01E7328(v38, v10, a4, v20, v30, v31);
          }
          v23 = v22;
          if ( !v21 )
            v23 = v19;
          v21 = 0;
          v19 = v23;
          if ( v23 != v22 )
          {
            v11 = 1;
            v19 = 1;
          }
        }
        *((_DWORD *)v20 + 34) &= ~0x800000u;
        v20 = v18;
      }
      while ( v18 );
      v9 = v39;
    }
    v7 = v36;
    v11 = v19;
    v6 = v38;
LABEL_49:
    if ( v11 )
      goto LABEL_61;
    goto LABEL_50;
  }
  if ( v11 )
    goto LABEL_61;
  if ( qword_1C01E7328 )
  {
    LOBYTE(v31) = *(_BYTE *)(a3 + 12);
    LOBYTE(v30) = *(_BYTE *)(a3 + 28);
    v11 = qword_1C01E7328(v6, 0LL, a4, *(_QWORD *)(a3 + 64), v30, v31);
    goto LABEL_49;
  }
LABEL_50:
  if ( (v49[6] & 1) != 0 )
  {
    v24 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 136LL);
    if ( (v24 & 0x4000000) != 0 && (v24 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
    {
      v25 = *(_QWORD **)(a3 + 16);
      if ( !v25 )
        goto LABEL_60;
      if ( *(_DWORD *)(v25[5] + 20LL) != 23 )
        goto LABEL_60;
      v25 = (_QWORD *)((char *)v25 + 52);
      if ( !v25 )
        goto LABEL_60;
      v26 = *v25 - RasInterfaceGuid;
      if ( *v25 == RasInterfaceGuid )
        v26 = v25[1] + 0x425BEAF79FFF0B46LL;
      if ( v26 )
      {
LABEL_60:
        v27 = a3;
        v28 = StorageForClassifyValues;
        LOBYTE(v25) = StorageForClassifyValues;
        WfpNlShimLogShimPacketDrop((_DWORD)v25, v6, v27, (unsigned int)v43, (__int64)v9, v7);
        v11 = 1;
        goto LABEL_62;
      }
    }
  }
LABEL_61:
  v28 = StorageForClassifyValues;
LABEL_62:
  if ( v28 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v37, (_SLIST_ENTRY **)&v39, &v33, &v35);
  return v11;
}
