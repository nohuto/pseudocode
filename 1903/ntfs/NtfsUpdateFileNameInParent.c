/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00E6DE0
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02252CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225770 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C00D9250 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00E7850 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     TxfUpdateDupInfo @ 0x1C014C858 (TxfUpdateDupInfo.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D5B6C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020BA4C (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsUpdateFileNameInParent(
        __int64 a1,
        _QWORD *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  bool v10; // r13
  unsigned __int8 v11; // r15
  char v12; // r12
  __int64 v13; // r8
  char v14; // cl
  __int64 v15; // rdx
  GUID *v16; // rdi
  __int64 v17; // r13
  unsigned __int8 v18; // al
  int v19; // r9d
  __int64 v20; // rcx
  unsigned __int8 v21; // al
  char v22; // cl
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 *v26; // rax
  int v27; // eax
  char i; // bl
  __int64 v29; // r9
  unsigned __int8 v30; // al
  char v31; // al
  int v32; // edx
  int v33; // r9d
  PVOID v34; // rsi
  __int64 v35; // rdi
  int v37; // [rsp+28h] [rbp-1B0h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t Sizea; // [rsp+38h] [rbp-1A0h]
  char v40; // [rsp+50h] [rbp-188h]
  char v41; // [rsp+51h] [rbp-187h]
  char v42; // [rsp+55h] [rbp-183h] BYREF
  char v43; // [rsp+56h] [rbp-182h] BYREF
  GUID *v44; // [rsp+58h] [rbp-180h] BYREF
  __int64 v45; // [rsp+60h] [rbp-178h]
  char v46; // [rsp+68h] [rbp-170h]
  __int16 v47; // [rsp+6Ch] [rbp-16Ch] BYREF
  __int64 v48; // [rsp+70h] [rbp-168h] BYREF
  __int64 v49; // [rsp+78h] [rbp-160h] BYREF
  __int64 v50; // [rsp+80h] [rbp-158h] BYREF
  __int64 v51; // [rsp+88h] [rbp-150h]
  PVOID P; // [rsp+90h] [rbp-148h] BYREF
  __int64 v53; // [rsp+98h] [rbp-140h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-138h]
  __int64 v55; // [rsp+A8h] [rbp-130h]
  _QWORD *v56; // [rsp+B0h] [rbp-128h]
  __int64 v57; // [rsp+B8h] [rbp-120h]
  __int64 v58[12]; // [rsp+C0h] [rbp-118h] BYREF
  _QWORD v59[5]; // [rsp+120h] [rbp-B8h] BYREF
  _BYTE v60[56]; // [rsp+148h] [rbp-90h] BYREF
  unsigned __int128 v61; // [rsp+180h] [rbp-58h] BYREF

  P = a3;
  v57 = a1;
  v56 = a2;
  v10 = 0;
  v40 = 0;
  v53 = 0LL;
  v54 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  memset(v60, 0, sizeof(v60));
  v11 = 0;
  v46 = 0;
  v12 = 0;
  v48 = 0LL;
  v55 = 0LL;
  memset(v58, 0, 0x58uLL);
  memset(v59, 0, 0x20uLL);
  LODWORD(v59[0]) = 6;
  v59[1] = a4;
  v59[2] = a5;
  v58[10] = (__int64)v59;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 176LL) < 0 )
    goto LABEL_35;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v11 = 1;
LABEL_35:
    v16 = v44;
    goto LABEL_8;
  }
  v13 = a2[40];
  if ( v13 && a2 != *(_QWORD **)(*(_QWORD *)(a2[12] + 32LL) + 168LL) )
  {
    v61 = 0uLL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v22 = 1;
    v40 = 1;
    v23 = a2[40];
    if ( (*(_DWORD *)(v23 + 4) & 0x109) != 9 )
      goto LABEL_26;
    v24 = *(_QWORD *)(v23 + 88);
    *(_OWORD *)v60 = *(_OWORD *)(v24 + 16);
    *(_OWORD *)&v60[16] = *(_OWORD *)(v24 + 32);
    *(_OWORD *)&v60[32] = *(_OWORD *)(v24 + 48);
    *(_QWORD *)&v60[48] = *(_QWORD *)(v24 + 64);
    v25 = *(_QWORD *)(v23 + 24);
    v10 = v25 == *(_QWORD *)(a1 + 392);
    v61 = *(_OWORD *)(v25 + 256);
    ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
    v22 = 0;
    v40 = 0;
    if ( !v10 )
    {
      v27 = TxfTransMgrSearchAddTrans(a2[39], (GUID *)&v61, 0LL, 0x10u, a1, &v44);
      if ( v27 == -1072103421 )
      {
        v11 = 1;
        v16 = 0LL;
        v44 = 0LL;
        goto LABEL_8;
      }
      if ( !v27 || v27 == 29 )
      {
        v10 = 1;
        v22 = 0;
LABEL_25:
        v54 = a5 + 66;
        LOWORD(v53) = 2 * *(unsigned __int8 *)(a5 + 64);
        v49 = 0LL;
        v51 = 0LL;
        LOWORD(v50) = 0;
LABEL_26:
        if ( v22 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(a2[40] + 136LL));
          v40 = 0;
        }
        goto LABEL_4;
      }
      v22 = 0;
    }
    if ( !v10 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, (__int64)(a2 + 1), 0, (__int64)P);
  v14 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v14 & 3) - 1) > 1u )
    goto LABEL_5;
  if ( (v14 & 1) != 0 )
    v41 = 2;
  else
    v41 = 1;
  v18 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v58);
  v20 = v18;
  if ( !v18 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208249, v19, (__int64)(a2 + 1), (__int64)a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032D79LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208249LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 208249LL);
  }
  while ( (_BYTE)v20 )
  {
    v48 = v58[0] + *(unsigned __int16 *)(v58[0] + 20);
    v55 = v48;
    if ( *(_BYTE *)(v48 + 65) == v41 )
      break;
    if ( v58[5] )
    {
      LODWORD(Size) = 0;
      v21 = NtfsLookupExternalAttribute(a1, (int)a2, 48, 0LL, 0, 0LL, Size, (__int64)v58);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v58);
    }
    v20 = v21;
  }
  if ( !(_BYTE)v20 )
  {
    i = a6;
    if ( a6 )
    {
LABEL_58:
      if ( i )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208332, v19, (__int64)(a2 + 1), (__int64)a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032DCCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208332LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 208332LL);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v20, v58);
      memset(v58, 0, 0x58uLL);
      v58[10] = (__int64)v59;
      for ( i = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v58); i; i = v31 )
      {
        v29 = v58[0] + *(unsigned __int16 *)(v58[0] + 20);
        if ( ((*(_BYTE *)(v29 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0 && *(_DWORD *)v29 == *(_DWORD *)a5 )
        {
          v30 = *(_BYTE *)(v29 + 64);
          if ( v30 == *(_BYTE *)(a5 + 64) && !memcmp((const void *)(v29 + 66), (const void *)(a5 + 66), 2LL * v30) )
            goto LABEL_58;
        }
        if ( v58[5] )
        {
          LODWORD(Sizea) = 0;
          v31 = NtfsLookupExternalAttribute(a1, (int)a2, 48, 0LL, 0, 0LL, Sizea, (__int64)v58);
        }
        else
        {
          v31 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v58);
        }
      }
    }
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (unsigned int)v59,
                             (unsigned int)&v49,
                             (unsigned int)&v43,
                             (__int64)&P,
                             (__int64)&v47,
                             (__int64)&v42) )
    {
      v59[4] = 0x14F00032DD3LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 208339, 0, v37);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DD3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 208339LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208339LL);
    }
    v34 = P;
    v35 = v49;
    NtfsAttachCorruption_IndexEntry(a1, v32, 208339, v33, v49, v47, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DD3LL);
    if ( v42 )
      ExFreePoolWithTag(v34, 0);
    if ( v43 )
    {
      v48 = *(_QWORD *)(*(_QWORD *)(v35 + 168) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208339LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v48, 0, 208339LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208339LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v49 + 168) + 8, *(_QWORD *)(v49 + 168), 208339LL);
  }
  NtfsUpdateFileNameInIndex(a1, (__int64)(a2 + 1), a7, 0LL);
  if ( v10 )
  {
    if ( v41 == 2 )
    {
      v15 = v48 + 66;
      v51 = v48 + 66;
      LOWORD(v50) = 2 * *(unsigned __int8 *)(v48 + 64);
    }
    else
    {
      v54 = v48 + 66;
      LOWORD(v53) = 2 * *(unsigned __int8 *)(v48 + 64);
      v15 = a5 + 66;
      v51 = a5 + 66;
      LOWORD(v50) = 2 * *(unsigned __int8 *)(a5 + 64);
    }
  }
  else
  {
LABEL_5:
    v15 = v49;
  }
  v16 = v44;
  if ( !v10 )
  {
    v11 = 0;
    v12 = 0;
LABEL_8:
    v17 = v45;
    goto LABEL_78;
  }
  if ( !v44 || v44 == *(GUID **)(a1 + 392) )
  {
    v17 = v45;
    v12 = 0;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 392);
    v45 = v17;
    v12 = 1;
    *(_QWORD *)(a1 + 392) = v44;
    v16 = 0LL;
    v44 = 0LL;
  }
  v26 = &v50;
  if ( !v15 )
    v26 = 0LL;
  TxfUpdateDupInfo(a1, a4, (unsigned int)v60, (_DWORD)a2, (__int64)&v53, (__int64)v26);
  v11 = 0;
LABEL_78:
  if ( v40 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2[40] + 136LL));
  if ( v16 )
    TxfDereferenceTransaction((__int64 *)&v44, 1);
  if ( v12 )
  {
    TxfDereferenceTransaction((__int64 *)(a1 + 392), 1);
    *(_QWORD *)(a1 + 392) = v17;
  }
  if ( v58[2] )
  {
    CcUnpinData((PVOID)v58[2]);
    v58[2] = 0LL;
  }
  if ( v58[5] )
  {
    CcUnpinData((PVOID)v58[5]);
    v58[5] = 0LL;
  }
  if ( v58[9] )
    CcUnpinData((PVOID)v58[9]);
  return v11;
}
