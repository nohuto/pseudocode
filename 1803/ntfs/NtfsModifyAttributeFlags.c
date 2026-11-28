/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1C019C454
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsRestartChangeValue @ 0x1C013B540 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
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
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int16 *v16; // r15
  unsigned int v17; // r14d
  char v18; // r12
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // r13d
  int v22; // ecx
  __int64 v23; // rcx
  int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // rdx
  PSLIST_ENTRY v30; // rax
  _DWORD *v31; // r8
  int v32; // edx
  __int64 v33; // r8
  int v34; // eax
  int v35; // ecx
  __int64 v36; // rcx
  char v37; // r13
  __int16 v38; // ax
  PSLIST_ENTRY v39; // rax
  int v40; // edx
  PSLIST_ENTRY v41; // rax
  int v42; // r8d
  __int64 v44; // rdi
  char v45; // [rsp+70h] [rbp-138h]
  bool v47; // [rsp+74h] [rbp-134h]
  char v48; // [rsp+76h] [rbp-132h]
  char v49; // [rsp+77h] [rbp-131h]
  char v50; // [rsp+78h] [rbp-130h]
  unsigned int v51; // [rsp+7Ch] [rbp-12Ch]
  __int16 v52; // [rsp+80h] [rbp-128h]
  __int16 v53; // [rsp+82h] [rbp-126h]
  __int16 v54; // [rsp+84h] [rbp-124h]
  __int16 v55; // [rsp+86h] [rbp-122h]
  __int64 v56; // [rsp+88h] [rbp-120h]
  void *Src[12]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v58; // [rsp+100h] [rbp-A8h]
  __int64 v59; // [rsp+108h] [rbp-A0h]
  __int128 v60; // [rsp+110h] [rbp-98h] BYREF
  __int64 v61; // [rsp+120h] [rbp-88h]

  v58 = *(_QWORD *)(a2 + 168);
  v6 = v58;
  v56 = *(_QWORD *)(a2 + 176);
  v47 = 0;
  v50 = 0;
  v48 = 0;
  v49 = 0;
  memset(Src, 0, 0x58uLL);
  v7 = (_DWORD *)(v58 + 8);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !NtfsLookupInFileRecord(a1, v58, v7, 0x90u, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        213611,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C0003426BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213611LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213611LL);
    }
    v9 = Src[0];
    v10 = a3 & 0x4000;
  }
  else
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            v58,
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213618, v8, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034272LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213618LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213618LL);
    }
    v9 = Src[0];
    v10 = a3 & 0x4000;
    if ( (a3 & 0x4000) != 0 && !*((_BYTE *)Src[0] + 8) )
    {
      NtfsConvertToNonresident(a1, v6, (__int64)Src[0], 1, (__int64 *)Src);
      v10 = a3 & 0x4000;
    }
  }
  v11 = v9[6];
  v53 = (unsigned __int8)v11;
  v52 = (unsigned __int8)a3;
  v55 = v11 & 0x8000;
  v54 = a3 & 0x8000;
  if ( v10 != (v11 & 0x4000) )
  {
    v12 = *(_QWORD *)(v6 + 304);
    if ( v12 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 128), 1u);
      v48 = 1;
      v13 = *(_QWORD *)(v6 + 304);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || *(_QWORD *)(v13 + 24) || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 213704LL);
        NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 213704LL);
      }
    }
    v50 = 1;
  }
  v14 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v15 = *((unsigned int *)Src[4] + 4);
  else
    v15 = *(unsigned int *)(v14 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v14 + 88) + 48LL),
    (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 88) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(v14 + 88) + 352LL),
    &Src[2]);
  v16 = (unsigned __int16 *)Src[0];
  v17 = *(_DWORD *)(a2 + 436);
  v51 = v17;
  v18 = *(_BYTE *)(a2 + 446);
  v45 = v18;
  if ( *(_DWORD *)Src[0] != 128 )
    goto LABEL_34;
  if ( (a3 & 0x80FF) == 0 )
  {
    v17 = 0;
    v51 = 0;
    v18 = 0;
    v45 = 0;
    v47 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
LABEL_34:
    v19 = v56;
    goto LABEL_35;
  }
  v19 = v56;
  if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
  {
    v47 = 1;
    v17 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    v51 = v17;
    v18 = 4;
    v45 = 4;
    while ( v17 > *(_DWORD *)(v56 + 4728) )
    {
      v45 = --v18;
      v17 >>= 1;
      v51 = v17;
    }
  }
LABEL_35:
  LODWORD(v20) = 0;
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 444) & 0x80FF) == 0 )
    {
      v20 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v19 + 480);
      v59 = v20;
      v22 = ((1 << v18) - 1) & v20;
      if ( v22 )
      {
        NtfsAddAllocation(a1, 0LL, a2, v20, (unsigned int)((1 << v18) - v22), 0, 0LL);
        if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
          *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
          v49 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        NtfsCleanupAttributeContext(v23, Src);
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
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213867, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003436BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213867LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213867LL);
        }
        v25 = *(_QWORD *)(a2 + 168);
        if ( Src[6] )
          v26 = *((unsigned int *)Src[4] + 4);
        else
          v26 = *(unsigned int *)(v25 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v25 + 88) + 48LL),
          (LARGE_INTEGER)(v26 << *(_BYTE *)(*(_QWORD *)(v25 + 88) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(v25 + 88) + 352LL),
          &Src[2]);
        v16 = (unsigned __int16 *)Src[0];
      }
    }
    v21 = v16[5];
    if ( !(_WORD)v21 )
      v21 = v16[16];
    if ( v21 > 0x48 )
    {
      v44 = v6 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213895, v20, v44, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D00034387LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213895LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v44, 0, 213895LL);
    }
    memmove(&v60, v16, v21);
  }
  else
  {
    v60 = *(_OWORD *)Src[0];
    v61 = *((_QWORD *)Src[0] + 2);
    v21 = 24;
  }
  WORD6(v60) = a3;
  v27 = *(_QWORD *)(a2 + 168);
  v28 = *(_BYTE *)(*(_QWORD *)(v27 + 88) + 484LL);
  if ( Src[6] )
    v29 = *((unsigned int *)Src[4] + 4);
  else
    v29 = *(unsigned int *)(v27 + 8);
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v56 + 48),
    Src[2],
    7,
    (__int64 *)&v60,
    v21,
    7,
    (__int64 *)v16,
    v21,
    v29 << v28,
    (_WORD)v16 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v56 + 352));
  NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v16 - LODWORD(Src[1]), 0, &v60, v21, 0);
  if ( v47 )
    NtfsSetTotalAllocatedField(a1, a2, a3 & 0x80FF);
  if ( v52 == v53 || (*(_DWORD *)(a2 + 184) & 0x10) == 0 && *(_DWORD *)v16 != 160 )
  {
    v37 = v49;
    v36 = 1LL;
    goto LABEL_75;
  }
  v30 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
  v31 = v30;
  if ( (_BYTE)a3 )
  {
    v32 = ~*((_DWORD *)&v30[2].Next + 3) & 0x800;
    *((_DWORD *)&v30[2].Next + 3) |= v32;
    *((_DWORD *)&v30[2].Next + 2) |= v32 & *(_DWORD *)(v6 + 160);
    HIDWORD(v30->Next) |= 0x10u;
    *(_DWORD *)(v6 + 160) |= 0x800u;
    *(_DWORD *)(v6 + 168) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 213961LL);
    *(_DWORD *)(v6 + 4) |= 0x10u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_73;
    v33 = 213961LL;
  }
  else
  {
    v34 = *((_DWORD *)&v30[2].Next + 3);
    v35 = ~v34 & 0x800;
    v31[11] = v35 | v34;
    v31[10] |= v35 & *(_DWORD *)(v6 + 160);
    v31[1] |= 0x10u;
    *(_DWORD *)(v6 + 160) &= ~0x800u;
    *(_DWORD *)(v6 + 168) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 213968LL);
    *(_DWORD *)(v6 + 4) |= 0x10u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_73;
    v33 = 213968LL;
  }
  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, v33);
LABEL_73:
  v36 = 1LL;
  *(_DWORD *)(a1 + 16) |= 1u;
  v37 = 1;
  v17 = v51;
  v18 = v45;
LABEL_75:
  v38 = a3;
  if ( v54 != v55 && a3 < 0 )
  {
    if ( (*(_DWORD *)(v6 + 160) & 0x200) == 0 )
    {
      v39 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
      v40 = ~*((_DWORD *)&v39[2].Next + 3) & 0x200;
      *((_DWORD *)&v39[2].Next + 3) |= v40;
      *((_DWORD *)&v39[2].Next + 2) |= *(_DWORD *)(v6 + 160) & v40;
      HIDWORD(v39->Next) |= 0x10u;
      *(_DWORD *)(v6 + 160) |= 0x200u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 213986LL);
      *(_DWORD *)(v6 + 168) |= 4u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 213986LL);
      *(_DWORD *)(v6 + 4) |= 0x10u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 213986LL);
      v36 = 1LL;
      *(_DWORD *)(a1 + 16) |= 1u;
      v37 = 1;
      v17 = v51;
      v18 = v45;
    }
    v38 = a3;
  }
  if ( v50 && (v38 & 0x4000) != 0 && (*(_DWORD *)(v6 + 160) & 0x4000) == 0 )
  {
    v41 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v6, 1);
    v42 = ~*((_DWORD *)&v41[2].Next + 3) & 0x4000;
    v36 = (unsigned int)v42 | *((_DWORD *)&v41[2].Next + 3);
    *((_DWORD *)&v41[2].Next + 3) = v36;
    *((_DWORD *)&v41[2].Next + 2) |= *(_DWORD *)(v6 + 160) & v42;
    HIDWORD(v41->Next) |= 0x10u;
    *(_DWORD *)(v6 + 160) |= 0x4000u;
    *(_DWORD *)(v6 + 168) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 214010LL);
    *(_DWORD *)(v6 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 214010LL);
    *(_DWORD *)(a1 + 16) |= 1u;
    v37 = 1;
    v17 = v51;
    v18 = v45;
  }
  *(_DWORD *)(a2 + 436) = v17;
  *(_BYTE *)(a2 + 446) = v18;
  *(_WORD *)(a2 + 444) = a3;
  NtfsCleanupAttributeContext(v36, Src);
  if ( v48 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 304) + 128LL));
  return v37;
}
