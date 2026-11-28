/*
 * XREFs of WfpNlShimInspectForwardDatagram @ 0x1C012DD00
 * Callers:
 *     IppInspectForwardedFragmentGroup @ 0x1C012C108 (IppInspectForwardedFragmentGroup.c)
 *     IppInspectForwardedPacket @ 0x1C012C17C (IppInspectForwardedPacket.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0007788 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0008F68 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C01285B0 (WfpShimClassifyOutToIpFilterAction.c)
 *     NeedToQueueFwdPacket @ 0x1C0129B98 (NeedToQueueFwdPacket.c)
 *     WfpQueueFwdPacket @ 0x1C012A758 (WfpQueueFwdPacket.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C012CC94 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C012CCEC (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimFillFwEdgeInfo @ 0x1C012CF38 (NlShimFillFwEdgeInfo.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012D060 (NlShimFwLayerDirectClassify.c)
 *     NlShimIsFwLayerCacheHit @ 0x1C012D370 (NlShimIsFwLayerCacheHit.c)
 *     NlShimMarshalFwLayerFields @ 0x1C012D3F0 (NlShimMarshalFwLayerFields.c)
 *     NlShimSetFwLayerMetadata @ 0x1C012D8DC (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C012EA28 (WfpNlShimLogShimPacketDrop.c)
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // r15
  unsigned int v8; // r12d
  void *v9; // r14
  bool v10; // cf
  char v11; // al
  __int64 v12; // rcx
  _QWORD *v13; // r11
  _SLIST_ENTRY *v14; // rbx
  int v15; // eax
  _QWORD *v16; // r15
  int v17; // r13d
  _QWORD *v18; // r12
  char v19; // r14
  unsigned int v20; // ecx
  int v21; // eax
  int v22; // ecx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  int v25; // r8d
  char v26; // di
  int v28; // [rsp+20h] [rbp-A9h]
  int v29; // [rsp+28h] [rbp-A1h]
  char StorageForClassifyValues; // [rsp+40h] [rbp-89h]
  KIRQL v31; // [rsp+41h] [rbp-88h] BYREF
  char v32; // [rsp+42h] [rbp-87h] BYREF
  char v33; // [rsp+43h] [rbp-86h]
  unsigned __int16 v34; // [rsp+44h] [rbp-85h]
  int v35; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-7Dh] BYREF
  unsigned int v37; // [rsp+50h] [rbp-79h]
  _DWORD *v38; // [rsp+58h] [rbp-71h] BYREF
  void *v39; // [rsp+60h] [rbp-69h] BYREF
  _SLIST_ENTRY *v40; // [rsp+68h] [rbp-61h] BYREF
  __int128 v41; // [rsp+70h] [rbp-59h] BYREF
  __int128 v42; // [rsp+80h] [rbp-49h] BYREF
  _OWORD v43[2]; // [rsp+90h] [rbp-39h] BYREF
  __int128 v44; // [rsp+B0h] [rbp-19h]
  __int128 v45; // [rsp+C0h] [rbp-9h] BYREF
  __int128 v46; // [rsp+D0h] [rbp+7h]
  __int64 v47; // [rsp+E0h] [rbp+17h]

  v37 = a1;
  v31 = 0;
  v32 = 0;
  v40 = 0LL;
  v4 = 0;
  v39 = 0LL;
  v36 = 0;
  StorageForClassifyValues = 0;
  v5 = a1 != 0 ? 10 : 8;
  v34 = v5;
  v47 = 0LL;
  v8 = a1;
  v9 = 0LL;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( !(_BYTE)a2 )
  {
    if ( NeedToQueueFwdPacket(a1, a3) && !WfpQueueFwdPacket(v8, (__int64 *)a3) )
      return 3;
    v10 = *(_BYTE *)(a3 + 72) != 0;
    LODWORD(v43[0]) = v8;
    v11 = *(_BYTE *)(a3 + 28);
    *((_QWORD *)&v43[0] + 1) = a3;
    HIDWORD(v44) = (*(_BYTE *)(a3 + 12) != 0 ? 0x40000 : 0) | (v11 != 0 ? 0x80000 : 0) | (v10 ? 0x40 : 0);
    NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)v43);
    if ( a4 )
    {
      if ( *(_QWORD *)(a4 + 184) )
      {
        v38 = 0LL;
        if ( !(unsigned int)NetioFlowRetrieveContext(a4, 0LL, NlShimReferenceFwLayerCache, &v38) )
        {
          if ( v38 )
          {
            v35 = 0;
            KfdGetLayerCacheEpoch(v5, &v35);
            if ( v38[22] == v35 )
            {
              if ( NlShimIsFwLayerCacheHit((__int64)v38, (__int64)v43, 0)
                && NlShimFwLayerDirectClassify(v12, v5, v13, a3, (__int64)v43, 0LL, 0LL, &v36) )
              {
                NLShimDereferenceFwLayerCache((void **)&v38);
                v4 = v36;
                goto LABEL_30;
              }
            }
            else
            {
              v38[22] = v35;
            }
            NetioFlowRemoveContext(a4, 0LL);
            NetioFlowRemoveContext(a4, 2LL);
            NLShimDereferenceFwLayerCache((void **)&v38);
          }
        }
      }
    }
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v40, &v39, &v32, &v31);
    if ( StorageForClassifyValues )
    {
      v14 = v40;
      v15 = NlShimMarshalFwLayerFields(v8 != 0 ? 23 : 2, (__int64)v43, (__int64)v40);
      v9 = v39;
      LOWORD(v42) = v5;
      DWORD1(v42) = v15;
      *((_QWORD *)&v42 + 1) = v14;
      memset(v39, 0, 0x290uLL);
      NlShimSetFwLayerMetadata(a3, (__int64)v9);
      *(_QWORD *)&v41 = &v41;
      *((_QWORD *)&v41 + 1) = &v41;
      if ( a4 )
        *((_QWORD *)v9 + 64) = &v41;
      if ( (unsigned int)KfdClassify(v5, &v42, v9, *(_QWORD *)(a3 + 64), 0LL, &v45) )
      {
        v45 = 0LL;
        LODWORD(v45) = 4097;
        v46 = 0LL;
        v47 = 0LL;
      }
      else if ( a4 )
      {
        if ( *((_DWORD *)v9 + 134) )
        {
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      a4,
                      *((_DWORD *)v9 + 132),
                      (__int64)v43,
                      0,
                      *((_QWORD *)v9 + 64),
                      (__int64)&v42,
                      0) < 0 )
            KfdReleaseCachedFilters(&v41);
          ((void (__fastcall *)(__int64, _QWORD))qword_1C0206418)(a4, *(_QWORD *)(a3 + 64));
        }
      }
      else if ( *((_DWORD *)v9 + 134) )
      {
        KfdReleaseCachedFilters(&v41);
      }
      v4 = WfpShimClassifyOutToIpFilterAction((__int64)&v45);
      if ( v4 == 1 )
      {
        *((_QWORD *)v9 + 64) = 0LL;
        WfpShimIndicateDiscardGeneral(v5, (unsigned __int16 *)&v42, (__int64)v9, *(_QWORD *)(a3 + 64), 0, (__int64)&v45);
      }
    }
    else
    {
      v9 = v39;
      v4 = 1;
    }
  }
LABEL_30:
  if ( *(_BYTE *)(a3 + 72) )
  {
    v16 = *(_QWORD **)(a3 + 64);
    v17 = v4;
    v33 = 1;
    v18 = v16;
    if ( v16 )
    {
      v19 = v33;
      do
      {
        v16 = (_QWORD *)*v16;
        if ( v4 != 3 )
        {
          *v18 = 0LL;
          if ( !qword_1C0206408 || v4 )
          {
            v20 = v4;
          }
          else
          {
            LOBYTE(v29) = *(_BYTE *)(a3 + 12);
            LOBYTE(a2) = 1;
            LOBYTE(v28) = 0;
            v20 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, int, int))qword_1C0206408)(
                    v37,
                    a2,
                    a4,
                    v18,
                    v28,
                    v29);
          }
          v21 = v20;
          if ( !v19 )
            v21 = v17;
          v19 = 0;
          v17 = v21;
          if ( v21 != v20 )
          {
            v4 = 1;
            v17 = 1;
          }
        }
        *((_DWORD *)v18 + 34) &= ~0x800000u;
        v18 = v16;
      }
      while ( v16 );
      v9 = v39;
    }
    v5 = v34;
    v4 = v17;
    v8 = v37;
LABEL_48:
    if ( v4 )
      goto LABEL_60;
    goto LABEL_49;
  }
  if ( v4 )
    goto LABEL_60;
  if ( qword_1C0206408 )
  {
    LOBYTE(v29) = *(_BYTE *)(a3 + 12);
    LOBYTE(v28) = *(_BYTE *)(a3 + 28);
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, int, int))qword_1C0206408)(
           v8,
           0LL,
           a4,
           *(_QWORD *)(a3 + 64),
           v28,
           v29);
    goto LABEL_48;
  }
LABEL_49:
  if ( (BYTE8(v46) & 1) != 0 )
  {
    v22 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 136LL);
    if ( (v22 & 0x4000000) != 0 && (v22 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
    {
      v23 = *(_QWORD **)(a3 + 16);
      if ( !v23 )
        goto LABEL_59;
      if ( *(_DWORD *)(v23[6] + 20LL) != 23 )
        goto LABEL_59;
      v23 = (_QWORD *)((char *)v23 + 60);
      if ( !v23 )
        goto LABEL_59;
      v24 = *v23 - RasInterfaceGuid;
      if ( *v23 == RasInterfaceGuid )
        v24 = v23[1] + 0x425BEAF79FFF0B46LL;
      if ( v24 )
      {
LABEL_59:
        v25 = a3;
        v26 = StorageForClassifyValues;
        LOBYTE(v23) = StorageForClassifyValues;
        WfpNlShimLogShimPacketDrop((_DWORD)v23, v8, v25, (unsigned int)&v42, (__int64)v9, v5);
        v4 = 1;
        goto LABEL_61;
      }
    }
  }
LABEL_60:
  v26 = StorageForClassifyValues;
LABEL_61:
  if ( v26 )
    WfpShimReturnStorageForClassifyValues(&v40, (_SLIST_ENTRY **)&v39, &v32, &v31);
  return v4;
}
