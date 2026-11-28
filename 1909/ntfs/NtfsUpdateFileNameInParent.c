/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00F79D0
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C0224B5C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F8440 (NtfsUpdateFileNameInIndex.c)
 *     TxfUpdateDupInfo @ 0x1C01108F0 (TxfUpdateDupInfo.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0110C98 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D4CAC (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020B2E0 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsUpdateFileNameInParent(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  bool v10; // r13
  unsigned __int8 v11; // r15
  char v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // cl
  __int64 v16; // rdi
  __int64 v17; // r13
  unsigned __int8 v18; // al
  int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int8 v22; // al
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 *v27; // rax
  int v28; // eax
  char i; // bl
  __int64 v30; // r9
  unsigned __int8 v31; // al
  char v32; // al
  int v33; // edx
  int v34; // r9d
  PVOID v35; // rsi
  __int64 v36; // rdi
  int v38; // [rsp+28h] [rbp-1B0h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t Sizea; // [rsp+38h] [rbp-1A0h]
  char v41; // [rsp+50h] [rbp-188h]
  char v42; // [rsp+51h] [rbp-187h]
  char v43; // [rsp+55h] [rbp-183h] BYREF
  char v44; // [rsp+56h] [rbp-182h] BYREF
  __int64 v45; // [rsp+58h] [rbp-180h] BYREF
  __int64 v46; // [rsp+60h] [rbp-178h]
  char v47; // [rsp+68h] [rbp-170h]
  __int16 v48; // [rsp+6Ch] [rbp-16Ch] BYREF
  __int64 v49; // [rsp+70h] [rbp-168h] BYREF
  __int64 v50; // [rsp+78h] [rbp-160h] BYREF
  __int64 v51; // [rsp+80h] [rbp-158h] BYREF
  __int64 v52; // [rsp+88h] [rbp-150h]
  PVOID P; // [rsp+90h] [rbp-148h] BYREF
  __int64 v54; // [rsp+98h] [rbp-140h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-138h]
  __int64 v56; // [rsp+A8h] [rbp-130h]
  __int64 v57; // [rsp+B0h] [rbp-128h]
  __int64 v58; // [rsp+B8h] [rbp-120h]
  __int64 v59[12]; // [rsp+C0h] [rbp-118h] BYREF
  _QWORD v60[5]; // [rsp+120h] [rbp-B8h] BYREF
  _BYTE v61[56]; // [rsp+148h] [rbp-90h] BYREF
  __int128 v62; // [rsp+180h] [rbp-58h] BYREF

  P = a3;
  v58 = a1;
  v57 = a2;
  v10 = 0;
  v41 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  memset(v61, 0, sizeof(v61));
  v11 = 0;
  v47 = 0;
  v12 = 0;
  v49 = 0LL;
  v56 = 0LL;
  memset(v59, 0, 0x58uLL);
  memset(v60, 0, 0x20uLL);
  LODWORD(v60[0]) = 6;
  v60[1] = a4;
  v60[2] = a5;
  v59[10] = (__int64)v60;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 176LL) < 0 )
    goto LABEL_35;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v11 = 1;
LABEL_35:
    v16 = v45;
    goto LABEL_8;
  }
  v14 = *(_QWORD *)(a2 + 320);
  if ( v14 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 168LL) )
  {
    v62 = 0uLL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v23 = 1;
    v41 = 1;
    v24 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v24 + 4) & 0x109) != 9 )
      goto LABEL_26;
    v25 = *(_QWORD *)(v24 + 88);
    *(_OWORD *)v61 = *(_OWORD *)(v25 + 16);
    *(_OWORD *)&v61[16] = *(_OWORD *)(v25 + 32);
    *(_OWORD *)&v61[32] = *(_OWORD *)(v25 + 48);
    *(_QWORD *)&v61[48] = *(_QWORD *)(v25 + 64);
    v26 = *(_QWORD *)(v24 + 24);
    v10 = v26 == *(_QWORD *)(a1 + 392);
    v62 = *(_OWORD *)(v26 + 256);
    ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
    v23 = 0;
    v41 = 0;
    if ( !v10 )
    {
      v28 = TxfTransMgrSearchAddTrans(*(_QWORD *)(a2 + 312), &v62, 0LL, 16LL, a1, &v45);
      if ( v28 == -1072103421 )
      {
        v11 = 1;
        v16 = 0LL;
        v45 = 0LL;
        goto LABEL_8;
      }
      if ( !v28 || v28 == 29 )
      {
        v10 = 1;
        v23 = 0;
LABEL_25:
        v55 = a5 + 66;
        LOWORD(v54) = 2 * *(unsigned __int8 *)(a5 + 64);
        v50 = 0LL;
        v52 = 0LL;
        LOWORD(v51) = 0;
LABEL_26:
        if ( v23 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
          v41 = 0;
        }
        goto LABEL_4;
      }
      v23 = 0;
    }
    if ( !v10 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, a4, a5, (void *)(a2 + 128), a2 + 8, 0, (__int64)P);
  v15 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v15 & 3) - 1) > 1u )
    goto LABEL_5;
  if ( (v15 & 1) != 0 )
    v42 = 2;
  else
    v42 = 1;
  v18 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
  v20 = v18;
  if ( !v18 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208258, v19, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032D82LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208258LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208258LL);
  }
  while ( (_BYTE)v20 )
  {
    v21 = v59[0] + *(unsigned __int16 *)(v59[0] + 20);
    v49 = v21;
    v56 = v21;
    if ( *(_BYTE *)(v21 + 65) == v42 )
      goto LABEL_14;
    if ( v59[5] )
    {
      LODWORD(Size) = 0;
      v22 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v59);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
    }
    v20 = v22;
  }
  LODWORD(v21) = v49;
LABEL_14:
  if ( !(_BYTE)v20 )
  {
    i = a6;
    if ( a6 )
    {
LABEL_58:
      if ( i )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208341, v19, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032DD5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208341LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208341LL);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v20, v59);
      memset(v59, 0, 0x58uLL);
      v59[10] = (__int64)v60;
      for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v59); i; i = v32 )
      {
        v30 = v59[0] + *(unsigned __int16 *)(v59[0] + 20);
        if ( ((*(_BYTE *)(v30 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0 && *(_DWORD *)v30 == *(_DWORD *)a5 )
        {
          v31 = *(_BYTE *)(v30 + 64);
          if ( v31 == *(_BYTE *)(a5 + 64) && !memcmp((const void *)(v30 + 66), (const void *)(a5 + 66), 2LL * v31) )
            goto LABEL_58;
        }
        if ( v59[5] )
        {
          LODWORD(Sizea) = 0;
          v32 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Sizea, (__int64)v59);
        }
        else
        {
          v32 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
        }
      }
    }
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (unsigned int)v60,
                             (unsigned int)&v50,
                             (unsigned int)&v44,
                             (__int64)&P,
                             (__int64)&v48,
                             (__int64)&v43) )
    {
      v60[4] = 0x14F00032DDCLL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 208348, 0, v38);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DDCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 208348LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208348LL);
    }
    v35 = P;
    v36 = v50;
    NtfsAttachCorruption_IndexEntry(a1, v33, 208348, v34, v50, v48, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DDCLL);
    if ( v43 )
      ExFreePoolWithTag(v35, 0);
    if ( v44 )
    {
      v49 = *(_QWORD *)(*(_QWORD *)(v36 + 168) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 168) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208348LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v49, 0, 208348LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208348LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v50 + 168) + 8, *(_QWORD *)(v50 + 168), 208348LL);
  }
  NtfsUpdateFileNameInIndex(a1, a4, v21, (void *)(a2 + 128), a2 + 8, a7, 0LL);
  if ( v10 )
  {
    if ( v42 == 2 )
    {
      v13 = v49 + 66;
      v52 = v49 + 66;
      LOWORD(v51) = 2 * *(unsigned __int8 *)(v49 + 64);
    }
    else
    {
      v55 = v49 + 66;
      LOWORD(v54) = 2 * *(unsigned __int8 *)(v49 + 64);
      v13 = a5 + 66;
      v52 = a5 + 66;
      LOWORD(v51) = 2 * *(unsigned __int8 *)(a5 + 64);
    }
  }
  else
  {
LABEL_5:
    v13 = v50;
  }
  v16 = v45;
  if ( !v10 )
  {
    v11 = 0;
    v12 = 0;
LABEL_8:
    v17 = v46;
    goto LABEL_78;
  }
  if ( !v45 || v45 == *(_QWORD *)(a1 + 392) )
  {
    v17 = v46;
    v12 = 0;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 392);
    v46 = v17;
    v12 = 1;
    *(_QWORD *)(a1 + 392) = v45;
    v16 = 0LL;
    v45 = 0LL;
  }
  v27 = &v51;
  if ( !v13 )
    v27 = 0LL;
  TxfUpdateDupInfo(a1, a4, (unsigned int)v61, a2, (__int64)&v54, (__int64)v27);
  v11 = 0;
LABEL_78:
  if ( v41 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  if ( v16 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(&v45, v13);
  }
  if ( v12 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(a1 + 392, v13);
    *(_QWORD *)(a1 + 392) = v17;
  }
  if ( v59[2] )
  {
    CcUnpinData((PVOID)v59[2]);
    v59[2] = 0LL;
  }
  if ( v59[5] )
  {
    CcUnpinData((PVOID)v59[5]);
    v59[5] = 0LL;
  }
  if ( v59[9] )
    CcUnpinData((PVOID)v59[9]);
  return v11;
}
