/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00C1A5C
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00C2440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateDupInfo @ 0x1C012150C (TxfUpdateDupInfo.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C014F358 (TxfTransMgrSearchAddTrans.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
 */

char __fastcall NtfsUpdateFileNameInParent(__int64 a1, _QWORD *a2, void *a3, __int64 a4, __int64 a5, char a6, char a7)
{
  char v10; // r12
  char v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r15
  int v15; // r15d
  char v16; // r14
  __int64 v17; // r13
  char v18; // r12
  __int64 v19; // rcx
  int v20; // r9d
  __int64 v21; // r13
  __int16 v22; // ax
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  char i; // si
  __int64 v29; // r9
  unsigned __int8 v30; // al
  int v31; // edx
  int v32; // r9d
  char v33; // al
  PVOID v34; // r14
  __int64 v35; // rsi
  int v37; // [rsp+28h] [rbp-1B0h]
  size_t v38; // [rsp+38h] [rbp-1A0h]
  size_t v39; // [rsp+38h] [rbp-1A0h]
  char v40; // [rsp+51h] [rbp-187h]
  char v41; // [rsp+52h] [rbp-186h] BYREF
  char v42; // [rsp+53h] [rbp-185h] BYREF
  bool v43; // [rsp+54h] [rbp-184h]
  char v44; // [rsp+55h] [rbp-183h]
  __int64 v45; // [rsp+58h] [rbp-180h] BYREF
  __int64 v46; // [rsp+60h] [rbp-178h]
  char v47; // [rsp+68h] [rbp-170h]
  __int16 v48; // [rsp+6Ch] [rbp-16Ch] BYREF
  __int64 v49; // [rsp+70h] [rbp-168h] BYREF
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int16 v51; // [rsp+80h] [rbp-158h] BYREF
  __int64 v52; // [rsp+88h] [rbp-150h]
  __int16 v53; // [rsp+90h] [rbp-148h] BYREF
  __int64 v54; // [rsp+98h] [rbp-140h]
  __int64 v55; // [rsp+A0h] [rbp-138h]
  _QWORD v56[3]; // [rsp+A8h] [rbp-130h] BYREF
  _QWORD v57[12]; // [rsp+C0h] [rbp-118h] BYREF
  int v58; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v59; // [rsp+128h] [rbp-B0h]
  __int64 v60; // [rsp+130h] [rbp-A8h]
  __int64 v61; // [rsp+140h] [rbp-98h]
  _OWORD v62[3]; // [rsp+148h] [rbp-90h] BYREF
  __int64 v63; // [rsp+178h] [rbp-60h]
  __int128 v64; // [rsp+180h] [rbp-58h] BYREF

  v49 = a4;
  P = a3;
  v56[2] = a1;
  v56[1] = a2;
  v10 = 0;
  v43 = 0;
  v11 = 0;
  v40 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v41 = 0;
  v47 = 0;
  v55 = 0LL;
  memset(v57, 0, 0x58uLL);
  v58 = 6;
  v59 = a4;
  v60 = a5;
  v57[10] = &v58;
  v12 = 0LL;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 160LL) < 0 )
    goto LABEL_8;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v16 = 1;
    goto LABEL_9;
  }
  v13 = a2[38];
  if ( v13 && a2 != *(_QWORD **)(*(_QWORD *)(a2[11] + 32LL) + 168LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 128), 1u);
    v11 = 1;
    v40 = 1;
    v24 = a2[38];
    if ( (*(_DWORD *)(v24 + 4) & 0x109) == 9 )
    {
      v25 = *(_QWORD *)(v24 + 80);
      v62[0] = *(_OWORD *)(v25 + 16);
      v62[1] = *(_OWORD *)(v25 + 32);
      v62[2] = *(_OWORD *)(v25 + 48);
      v63 = *(_QWORD *)(v25 + 64);
      v26 = *(_QWORD *)(v24 + 24);
      v43 = v26 == *(_QWORD *)(a1 + 360);
      v10 = v43;
      v64 = *(_OWORD *)(v26 + 256);
      ExReleaseResourceLite(*(PERESOURCE *)(v24 + 128));
      v11 = 0;
      v40 = 0;
      if ( !v43 )
      {
        v27 = TxfTransMgrSearchAddTrans(a2[36], &v64, 0LL, 16LL, a1, &v45);
        v12 = 0LL;
        if ( v27 == -1072103421 )
        {
          v16 = 1;
          v45 = 0LL;
          goto LABEL_9;
        }
        if ( !v27 || v27 == 29 )
        {
          v10 = 1;
          v43 = 1;
        }
      }
      if ( v10 )
      {
        v54 = a5 + 66;
        v53 = 2 * *(unsigned __int8 *)(a5 + 64);
        v52 = 0LL;
        v51 = 0;
      }
    }
    if ( v11 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2[38] + 128LL));
      v40 = 0;
    }
  }
  v14 = (__int64)(a2 + 1);
  NtfsUpdateFileNameInIndex(a1, (__int64)(a2 + 1), 0, (__int64)P);
  if ( (unsigned __int8)((*(_BYTE *)(a5 + 65) & 3) - 1) <= 1u )
  {
    v42 = (*(_BYTE *)(a5 + 65) & 1) + 1;
    LOBYTE(v19) = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v57);
    v44 = v19;
    if ( !(_BYTE)v19 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207865, v20, (__int64)(a2 + 1), (__int64)a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032BF9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207865LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 207865LL);
    }
    while ( 1 )
    {
      if ( !(_BYTE)v19 )
      {
        if ( !a6 )
        {
          NtfsCleanupAttributeContext(v19, v57);
          memset(v57, 0, 0x58uLL);
          v57[10] = &v58;
          for ( i = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v57); ; i = v33 )
          {
            if ( !i )
            {
              if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                                       a1,
                                       (unsigned int)&v58,
                                       (unsigned int)&v49,
                                       (unsigned int)&v41,
                                       (__int64)&P,
                                       (__int64)&v48,
                                       (__int64)&v42) )
              {
                v61 = 0x14F00032C53LL;
                NtfsAttachCorruptionSimple(a1, 2, 2, 207955, 0, v37);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032C53LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 207955LL);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 207955LL);
              }
              v34 = P;
              v35 = v49;
              NtfsAttachCorruption_IndexEntry(a1, v31, 207955, v32, v49, v48, P);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032C53LL);
              if ( v42 )
                ExFreePoolWithTag(v34, 0);
              if ( v41 )
              {
                v56[0] = *(_QWORD *)(*(_QWORD *)(v35 + 168) + 8LL);
                ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 168) + 28LL));
                ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207955LL);
                NtfsRaiseStatusInternal(a1, -1073741566, (int)v56, 0, 207955LL);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207955LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v49 + 168) + 8, *(_QWORD *)(v49 + 168), 207955LL);
            }
            v29 = v57[0] + *(unsigned __int16 *)(v57[0] + 20LL);
            if ( ((*(_BYTE *)(v29 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0 && *(_DWORD *)v29 == *(_DWORD *)a5 )
            {
              v30 = *(_BYTE *)(v29 + 64);
              if ( v30 == *(_BYTE *)(a5 + 64) && !memcmp((const void *)(v29 + 66), (const void *)(a5 + 66), 2LL * v30) )
                break;
            }
            if ( v57[5] )
            {
              LODWORD(v39) = 0;
              v33 = NtfsLookupExternalAttribute(a1, (__int64)a2, 0x30u, 0LL, 0LL, 0, 0LL, v39, (__int64)v57);
            }
            else
            {
              v33 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v57);
            }
          }
        }
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207948, v20, v14, (__int64)a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032C4CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207948LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v14, (int)a2, 207948LL);
      }
      v21 = v57[0] + *(unsigned __int16 *)(v57[0] + 20LL);
      v55 = v21;
      if ( *(_BYTE *)(v21 + 65) == v42 )
        break;
      if ( v57[5] )
      {
        LODWORD(v38) = 0;
        v23 = NtfsLookupExternalAttribute(a1, (__int64)a2, 0x30u, 0LL, 0LL, 0, 0LL, v38, (__int64)v57);
      }
      else
      {
        v23 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v57);
      }
      v44 = v23;
      LOBYTE(v19) = v23;
    }
    v15 = v49;
    NtfsUpdateFileNameInIndex(a1, (__int64)(a2 + 1), a7, 0LL);
    v12 = 0LL;
    if ( !v10 )
      goto LABEL_7;
    v22 = 2 * *(unsigned __int8 *)(v21 + 64);
    if ( v42 == 2 )
    {
      v52 = v21 + 66;
    }
    else
    {
      v54 = v21 + 66;
      v53 = v22;
      v52 = a5 + 66;
      v22 = 2 * *(unsigned __int8 *)(a5 + 64);
    }
    v51 = v22;
  }
  else
  {
    v15 = v49;
    v12 = 0LL;
  }
  if ( !v10 )
  {
LABEL_7:
    v11 = v40;
LABEL_8:
    v16 = v41;
LABEL_9:
    v17 = v46;
    v18 = 0;
    goto LABEL_73;
  }
  if ( !v45 || v45 == *(_QWORD *)(a1 + 360) )
  {
    v17 = v46;
    v18 = 0;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 360);
    v46 = v17;
    v18 = 1;
    *(_QWORD *)(a1 + 360) = v45;
    v45 = 0LL;
  }
  TxfUpdateDupInfo(a1, v15, (unsigned int)v62, (_DWORD)a2, (__int64)&v53, (unsigned __int64)&v51 & -(__int64)(v52 != 0));
  v11 = v40;
  v16 = v41;
LABEL_73:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2[38] + 128LL));
  if ( v45 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(&v45, v12);
  }
  if ( v18 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(a1 + 360, v12);
    *(_QWORD *)(a1 + 360) = v17;
  }
  if ( v57[2] )
  {
    CcUnpinData((PVOID)v57[2]);
    v57[2] = 0LL;
  }
  if ( v57[5] )
  {
    CcUnpinData((PVOID)v57[5]);
    v57[5] = 0LL;
  }
  if ( v57[9] )
    CcUnpinData((PVOID)v57[9]);
  return v16;
}
