/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1C01CB4B4
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0125DE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C01263D4 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 */

char __fastcall NtfsModifyAttributeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // rdi
  _DWORD *v7; // r8
  int v8; // r9d
  _WORD *v9; // r14
  __int16 v10; // cx
  __int16 v11; // ax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int16 *v16; // r15
  unsigned int v17; // r14d
  char v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned int v21; // r13d
  __int64 v22; // rcx
  int v23; // r9d
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // r8
  PSLIST_ENTRY v29; // rax
  int v30; // edx
  __int64 v31; // r8
  __int64 v32; // rcx
  char v33; // r13
  __int16 v34; // ax
  PSLIST_ENTRY v35; // rax
  int v36; // edx
  PSLIST_ENTRY v37; // rax
  int v38; // r8d
  __int64 v40; // rdi
  char v41; // [rsp+70h] [rbp-138h]
  bool v43; // [rsp+74h] [rbp-134h]
  char v44; // [rsp+76h] [rbp-132h]
  char v45; // [rsp+77h] [rbp-131h]
  char v46; // [rsp+78h] [rbp-130h]
  unsigned int v47; // [rsp+7Ch] [rbp-12Ch]
  __int16 v48; // [rsp+80h] [rbp-128h]
  __int16 v49; // [rsp+82h] [rbp-126h]
  __int16 v50; // [rsp+84h] [rbp-124h]
  __int16 v51; // [rsp+86h] [rbp-122h]
  __int64 v52; // [rsp+88h] [rbp-120h]
  void *Src[12]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v54; // [rsp+100h] [rbp-A8h]
  __int64 v55; // [rsp+108h] [rbp-A0h]
  _OWORD v56[5]; // [rsp+110h] [rbp-98h] BYREF

  v54 = *(_QWORD *)(a2 + 168);
  v6 = v54;
  v52 = *(_QWORD *)(a2 + 176);
  memset(v56, 0, 0x48uLL);
  v43 = 0;
  v46 = 0;
  v44 = 0;
  v45 = 0;
  memset(Src, 0, 0x58uLL);
  v7 = (_DWORD *)(v54 + 8);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !NtfsLookupInFileRecord(a1, v54, v7, 144, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        214646,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C00034676LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 214646LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 214646LL);
    }
    v9 = Src[0];
    v10 = a3 & 0x4000;
  }
  else
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            v54,
            v7,
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)Src)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214653, v8, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003467DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 214653LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 214653LL);
    }
    v9 = Src[0];
    v10 = a3 & 0x4000;
    if ( (a3 & 0x4000) != 0 && !*((_BYTE *)Src[0] + 8) )
    {
      NtfsConvertToNonresident(a1, v6, (__int64)Src[0], 1, Src);
      v10 = a3 & 0x4000;
    }
  }
  v11 = v9[6];
  v49 = (unsigned __int8)v11;
  v48 = (unsigned __int8)a3;
  v51 = v11 & 0x8000;
  v50 = a3 & 0x8000;
  if ( v10 != (v11 & 0x4000) )
  {
    v12 = *(_QWORD *)(v6 + 320);
    if ( v12 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
      v44 = 1;
      v13 = *(_QWORD *)(v6 + 320);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || *(_QWORD *)(v13 + 24) || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 214739LL);
        NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 214739LL);
      }
    }
    v46 = 1;
  }
  v14 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v15 = *((unsigned int *)Src[4] + 4);
  else
    v15 = *(unsigned int *)(v14 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
    (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v14 + 96) + 360LL),
    &Src[2]);
  v16 = (unsigned __int16 *)Src[0];
  v17 = *(_DWORD *)(a2 + 436);
  v47 = v17;
  v18 = *(_BYTE *)(a2 + 446);
  v41 = v18;
  if ( *(_DWORD *)Src[0] != 128 )
    goto LABEL_34;
  if ( (a3 & 0x80FF) == 0 )
  {
    v17 = 0;
    v47 = 0;
    v18 = 0;
    v41 = 0;
    v43 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
LABEL_34:
    v19 = v52;
    goto LABEL_35;
  }
  v19 = v52;
  if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
  {
    v43 = 1;
    v17 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
    v47 = v17;
    v18 = 4;
    v41 = 4;
    while ( v17 > *(_DWORD *)(v52 + 4744) )
    {
      v41 = --v18;
      v17 >>= 1;
      v47 = v17;
    }
  }
LABEL_35:
  LODWORD(v20) = 0;
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 444) & 0x80FF) == 0 )
    {
      v20 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v19 + 488);
      v55 = v20;
      if ( ((unsigned int)v20 & ((1 << v18) - 1)) != 0 )
      {
        NtfsAddAllocation(a1, 0LL, a2);
        if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 160LL) = *(_QWORD *)(a2 + 456);
          *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 0x40000000u;
          v45 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        NtfsCleanupAttributeContext(v22, Src);
        memset(Src, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)Src)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214902, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034776LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 214902LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 214902LL);
        }
        v24 = *(_QWORD *)(a2 + 168);
        if ( Src[6] )
          v25 = *((unsigned int *)Src[4] + 4);
        else
          v25 = *(unsigned int *)(v24 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v24 + 96) + 48LL),
          (LARGE_INTEGER)(v25 << *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(v24 + 96) + 360LL),
          &Src[2]);
        v16 = (unsigned __int16 *)Src[0];
      }
    }
    v21 = v16[5];
    if ( !(_WORD)v21 )
      v21 = v16[16];
    if ( v21 > 0x48 )
    {
      v40 = v6 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214930, v20, v40, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D00034792LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 214930LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v40, 0, 214930LL);
    }
    memmove(v56, v16, v21);
  }
  else
  {
    v56[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v56[1] = *((_QWORD *)Src[0] + 2);
    v21 = 24;
  }
  WORD6(v56[0]) = a3;
  if ( Src[6] )
  {
    v27 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
    v28 = *((unsigned int *)Src[4] + 4);
  }
  else
  {
    v26 = *(_QWORD *)(a2 + 168);
    v27 = *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL);
    v28 = *(unsigned int *)(v26 + 8);
  }
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v52 + 48),
    Src[2],
    7,
    (__int64 *)v56,
    v21,
    7,
    (__int64 *)v16,
    v21,
    v28 << v27,
    (_WORD)v16 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v52 + 360));
  NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v16 - LODWORD(Src[1]), 0, v56, v21, 0);
  if ( v43 )
    NtfsSetTotalAllocatedField(a1, a2, a3 & 0x80FF);
  if ( v48 == v49 || (*(_DWORD *)(a2 + 184) & 0x10) == 0 && *(_DWORD *)v16 != 160 )
  {
    v33 = v45;
    v32 = 1LL;
    goto LABEL_75;
  }
  v29 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
  v30 = ~*((_DWORD *)&v29[2].Next + 3) & 0x800;
  *((_DWORD *)&v29[2].Next + 3) |= v30;
  *((_DWORD *)&v29[2].Next + 2) |= v30 & *(_DWORD *)(v6 + 176);
  HIDWORD(v29->Next) |= 0x10u;
  if ( (_BYTE)a3 )
  {
    *(_DWORD *)(v6 + 176) |= 0x800u;
    *(_DWORD *)(v6 + 184) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 214996LL);
    *(_DWORD *)(v6 + 4) |= 0x10u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_73;
    v31 = 214996LL;
  }
  else
  {
    *(_DWORD *)(v6 + 176) &= ~0x800u;
    *(_DWORD *)(v6 + 184) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 215003LL);
    *(_DWORD *)(v6 + 4) |= 0x10u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_73;
    v31 = 215003LL;
  }
  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v31);
LABEL_73:
  *(_DWORD *)(a1 + 12) |= 4u;
  v32 = 1LL;
  v33 = 1;
  v17 = v47;
  v18 = v41;
LABEL_75:
  v34 = a3;
  if ( v50 != v51 && a3 < 0 )
  {
    if ( (*(_DWORD *)(v6 + 176) & 0x200) == 0 )
    {
      v35 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
      v36 = ~*((_DWORD *)&v35[2].Next + 3) & 0x200;
      *((_DWORD *)&v35[2].Next + 3) |= v36;
      *((_DWORD *)&v35[2].Next + 2) |= v36 & *(_DWORD *)(v6 + 176);
      HIDWORD(v35->Next) |= 0x10u;
      *(_DWORD *)(v6 + 176) |= 0x200u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 215021LL);
      *(_DWORD *)(v6 + 184) |= 4u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 215021LL);
      *(_DWORD *)(v6 + 4) |= 0x10u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 215021LL);
      *(_DWORD *)(a1 + 12) |= 4u;
      v32 = 1LL;
      v33 = 1;
      v17 = v47;
      v18 = v41;
    }
    v34 = a3;
  }
  if ( v46 && (v34 & 0x4000) != 0 && (*(_DWORD *)(v6 + 176) & 0x4000) == 0 )
  {
    v37 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
    v38 = ~*((_DWORD *)&v37[2].Next + 3) & 0x4000;
    *((_DWORD *)&v37[2].Next + 3) |= v38;
    v32 = (unsigned int)v38 & *(_DWORD *)(v6 + 176);
    *((_DWORD *)&v37[2].Next + 2) |= v32;
    HIDWORD(v37->Next) |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x4000u;
    *(_DWORD *)(v6 + 184) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 215045LL);
    *(_DWORD *)(v6 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 215045LL);
    *(_DWORD *)(a1 + 12) |= 4u;
    v33 = 1;
    v17 = v47;
    v18 = v41;
  }
  *(_DWORD *)(a2 + 436) = v17;
  *(_BYTE *)(a2 + 446) = v18;
  *(_WORD *)(a2 + 444) = a3;
  NtfsCleanupAttributeContext(v32, Src);
  if ( v44 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 320) + 136LL));
  return v33;
}
