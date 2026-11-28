/*
 * XREFs of NtfsMergeFileRecords @ 0x1C01C9A10
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000E418 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00C192C (NtfsRestartInsertAttribute.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F21D0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F2570 (NtfsBuildMappingPairs.c)
 *     NtfsMergeFileRecords2 @ 0x1C0135FD8 (NtfsMergeFileRecords2.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013C210 (NtfsRestartRemoveAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  char v8; // r12
  LONGLONG v9; // r13
  unsigned int v10; // ebx
  char v11; // al
  __int64 v12; // rcx
  __int64 v13; // r8
  _BYTE *v14; // rdx
  __int64 v15; // r9
  int v16; // r9d
  _BYTE *v17; // rdx
  char v18; // al
  _BYTE *v19; // r11
  unsigned int v20; // edx
  const UNICODE_STRING *v21; // rbx
  int v22; // r9d
  int v23; // r9d
  __int64 v24; // rbx
  unsigned int v25; // eax
  int SizeForMappingPairs; // ebx
  unsigned int v27; // eax
  PVOID v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  char v32; // cl
  __int64 v33; // r8
  __int64 v34; // rdx
  LARGE_INTEGER v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  char v38; // cl
  __int64 v39; // r8
  LARGE_INTEGER v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  char v43; // al
  int v44; // r9d
  int v45; // r9d
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t Sizea; // [rsp+38h] [rbp-C0h]
  LONGLONG v48; // [rsp+78h] [rbp-80h] BYREF
  int v49; // [rsp+80h] [rbp-78h]
  __int64 v50; // [rsp+88h] [rbp-70h]
  PVOID P; // [rsp+90h] [rbp-68h]
  __int64 v52; // [rsp+98h] [rbp-60h] BYREF
  LARGE_INTEGER *v53; // [rsp+A0h] [rbp-58h]
  LARGE_INTEGER *v54; // [rsp+A8h] [rbp-50h]
  LONGLONG v55; // [rsp+B0h] [rbp-48h] BYREF
  int v56; // [rsp+B8h] [rbp-40h]
  LONGLONG v57; // [rsp+C0h] [rbp-38h]
  __int64 *v58; // [rsp+C8h] [rbp-30h]

  P = 0LL;
  v49 = 0;
  v8 = 1;
  v50 = *(_QWORD *)a4;
  v54 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *(_QWORD *)(v50 + 24);
  v57 = v9;
  v48 = *(_QWORD *)(v50 + 16);
  v55 = v48;
  v10 = v54[3].HighPart - v54[3].LowPart;
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(Size) = 0;
    v11 = NtfsLookupExternalAttribute(
            a1,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            Size,
            a4);
  }
  else
  {
    v11 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            0LL,
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            a4);
    v8 = 1;
  }
  if ( v11 )
  {
    v13 = *(_QWORD *)a4;
    v50 = v13;
    v14 = (_BYTE *)(v13 + *(unsigned __int16 *)(v13 + 32));
    v15 = *v14 >> 4;
    v12 = *v14 & 0xF;
    if ( *(_QWORD *)(v13 + 16) == v9 + 1
      && !(_BYTE)v15
      && !v14[v12 + 1 + v15]
      && (v10 >= 8 || *(_QWORD *)(v13 + 24) - v48 <= 0x7FFFFFFFFFFFLL) )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v13 + 24);
      v57 = v9;
    }
  }
  if ( !v8 )
    goto LABEL_40;
  if ( (a3 & 2) != 0 || !v48 )
  {
    if ( (a3 & 0x10) == 0 )
      NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
    a3 &= ~1u;
    goto LABEL_33;
  }
  --v48;
  NtfsCleanupAttributeContext(v12, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)&v48,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222644, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000365B4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222644LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222644LL);
  }
  v50 = *(_QWORD *)a4;
  v54 = *(LARGE_INTEGER **)(a4 + 8);
  v17 = (_BYTE *)(v50 + *(unsigned __int16 *)(v50 + 32));
  v18 = *v17 >> 4;
  v19 = &v17[*v17 & 0xF];
  v20 = v54[3].HighPart - v54[3].LowPart;
  v12 = *(_QWORD *)(v50 + 16);
  v48 = v12;
  if ( !v18 && !v19[1] && (v20 >= 8 || v9 - v12 <= 0x7FFFFFFFFFFFLL) )
  {
LABEL_40:
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v48, v9, 0LL, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v48, v9, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 222708LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222708LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v48, -1LL, v9 - v48 + 1, 0, 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 222718LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222718LL);
    }
    while ( 1 )
    {
      v24 = *(_QWORD *)a4;
      v58 = (__int64 *)v24;
      v50 = v24;
      if ( *(_QWORD *)(v24 + 16) == v48 )
        break;
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)a4);
      if ( v49 )
        goto LABEL_68;
      NtfsCleanupAttributeContext(v12, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      v21 = (const UNICODE_STRING *)(a2 + 248);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)&v48,
              0,
              0LL,
              0,
              a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222880, v45, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000366A0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222880LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222880LL);
      }
LABEL_69:
      if ( v49 == 1 )
        goto LABEL_34;
      v56 = ++v49;
    }
    v53 = *(LARGE_INTEGER **)(a4 + 8);
    v54 = v53;
    v25 = *(_DWORD *)(v24 + 4);
    if ( v25 + 8 < v25 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 222748LL);
      ExRaiseStatus(-1073741437);
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)17, v25 + 8, 0x4146744Eu);
    memmove(P, (const void *)v24, *(unsigned int *)(v24 + 4));
    *((_QWORD *)P + 3) = v9;
    v52 = v9;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v48, &v52, &v52);
    NtfsBuildMappingPairs(a1, a2 + 384, v48, &v52, (_BYTE *)P + *((unsigned __int16 *)P + 16));
    v27 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
    v28 = P;
    *((_DWORD *)P + 1) = v27;
    v29 = *(_QWORD *)(a2 + 168);
    if ( *(_QWORD *)(a4 + 48) )
      v30 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v30 = *(unsigned int *)(v29 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v29 + 96) + 48LL),
      (LARGE_INTEGER)(v30 << *(_BYTE *)(*(_QWORD *)(v29 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v29 + 96) + 360LL),
      (PVOID *)(a4 + 16));
    if ( *(_QWORD *)(a4 + 48) )
    {
      v32 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
      v33 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v31 = *(_QWORD *)(a2 + 168);
      v32 = *(_BYTE *)(*(_QWORD *)(v31 + 96) + 492LL);
      v33 = *(unsigned int *)(v31 + 8);
    }
    v34 = *(_QWORD *)(a2 + 176);
    LODWORD(v50) = (_DWORD)v58 - (_DWORD)v53;
    v35 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v34 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            v58,
            *((_DWORD *)v58 + 1),
            v33 << v32,
            (unsigned __int16)v58 - (unsigned __int16)v53,
            0,
            *(_DWORD *)(v34 + 360));
    v36 = (__int64)v53;
    v53[1] = v35;
    NtfsRestartRemoveAttribute(v36, v50);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v38 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
      v39 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v37 = *(_QWORD *)(a2 + 168);
      v38 = *(_BYTE *)(*(_QWORD *)(v37 + 96) + 492LL);
      v39 = *(unsigned int *)(v37 + 8);
    }
    v40 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
            *(void **)(a4 + 16),
            5,
            (__int64 *)v28,
            *((_DWORD *)v28 + 1),
            6,
            0LL,
            0,
            v39 << v38,
            v50,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
    v41 = (__int64)v53;
    v53[1] = v40;
    NtfsRestartInsertAttribute(v41, v50, (__int64)v28, 0LL, 0LL, 0);
    if ( v49 )
    {
      a3 &= ~1u;
    }
    else
    {
      v42 = *(_QWORD *)(a2 + 168);
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Sizea) = 0;
        v43 = NtfsLookupExternalAttribute(
                a1,
                v42,
                *(_DWORD *)(a2 + 240),
                (const UNICODE_STRING *)(a2 + 248),
                0LL,
                0,
                0LL,
                Sizea,
                a4);
      }
      else
      {
        v43 = NtfsLookupInFileRecord(
                a1,
                v42,
                0LL,
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                0,
                a4);
      }
      if ( !v43 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222846, v44, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600003667ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222846LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222846LL);
      }
    }
LABEL_68:
    v21 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_69;
  }
  if ( (a3 & 0x10) != 0 )
  {
LABEL_33:
    v21 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_34;
  }
  NtfsCleanupAttributeContext(v12, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  v21 = (const UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)&v55,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222678, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000365D6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222678LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222678LL);
  }
  NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
  a3 &= ~1u;
LABEL_34:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v12, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v21,
            (__int64)&v55,
            0,
            0LL,
            0,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222900, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000366B4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222900LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222900LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
