/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C0132E20
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C0133BFC (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C003AA78 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00B03C8 (NtfsRestartRemoveAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B4FBC (NtfsDeleteAttributeAllocation.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00EF6A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00EFA60 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     CreateAttributeList @ 0x1C0133A04 (CreateAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C01344CC (UpdateAttributeListEntry.c)
 *     NtfsCloneFileRecord @ 0x1C013471C (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C01348C4 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C0135CA4 (NtfsAddToAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

LONGLONG __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        __int64 *a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  int v11; // r15d
  USHORT Length; // ax
  WCHAR *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  __int64 v15; // r13
  __int64 v16; // rdx
  _DWORD *v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // ebx
  LARGE_INTEGER v21; // rax
  __int64 v22; // rcx
  LARGE_INTEGER *v23; // r12
  __int64 v24; // rcx
  int v25; // r9d
  int v26; // r9d
  __int64 v27; // rcx
  int v28; // r9d
  int v29; // r9d
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  int v33; // r9d
  __int64 v34; // r8
  __int64 v35; // r8
  int SizeForMappingPairs; // eax
  _BYTE *v37; // rbx
  _DWORD *v38; // rcx
  __int64 *v39; // rax
  char v40; // al
  int v41; // r9d
  PVOID v42; // rcx
  __int64 v43; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t v46; // [rsp+38h] [rbp-210h]
  char v47; // [rsp+70h] [rbp-1D8h]
  char v48; // [rsp+71h] [rbp-1D7h]
  char v49; // [rsp+72h] [rbp-1D6h]
  char v50; // [rsp+73h] [rbp-1D5h]
  __int64 v51; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-1C8h]
  SIZE_T v53; // [rsp+88h] [rbp-1C0h]
  __int64 v54; // [rsp+90h] [rbp-1B8h]
  UNICODE_STRING v55; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-1A0h] BYREF
  int v57[2]; // [rsp+B0h] [rbp-198h]
  __int64 v58; // [rsp+B8h] [rbp-190h]
  LARGE_INTEGER v59; // [rsp+C0h] [rbp-188h] BYREF
  unsigned int v60; // [rsp+C8h] [rbp-180h]
  unsigned int v61; // [rsp+CCh] [rbp-17Ch]
  int v62[2]; // [rsp+D0h] [rbp-178h]
  __int64 v63; // [rsp+D8h] [rbp-170h]
  __int64 v64; // [rsp+E0h] [rbp-168h] BYREF
  LONGLONG v65; // [rsp+E8h] [rbp-160h]
  unsigned __int8 *v66; // [rsp+F0h] [rbp-158h]
  _BYTE *v67; // [rsp+F8h] [rbp-150h]
  _DWORD *v68; // [rsp+100h] [rbp-148h]
  PVOID *v69; // [rsp+108h] [rbp-140h]
  LARGE_INTEGER **v70; // [rsp+110h] [rbp-138h]
  __int64 v71; // [rsp+118h] [rbp-130h]
  __int64 v72; // [rsp+120h] [rbp-128h]
  __int64 v73[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v74[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v75[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v69 = a5;
  v71 = (__int64)a5;
  v70 = a6;
  v72 = (__int64)a6;
  v54 = 0LL;
  v48 = 0;
  Bcb = 0LL;
  v58 = *(_QWORD *)(a2 + 88);
  LODWORD(v53) = 0;
  v47 = 0;
  v11 = 0;
  LODWORD(v51) = 0;
  v63 = 0LL;
  v50 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v58 + 48) + 168LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v47 = 1;
      LODWORD(v51) = 1;
    }
    else
    {
      if ( *(_DWORD *)Src == 176 )
        v11 = 2;
      LODWORD(v51) = v11;
    }
  }
  memset(v73, 0, 0x58uLL);
  memset(v74, 0, 0x58uLL);
  *(_QWORD *)v57 = a4[1];
  v60 = *(_DWORD *)(*(_QWORD *)v57 + 24LL);
  v61 = *(_DWORD *)Src;
  Length = 2 * Src[9];
  v55.MaximumLength = Length;
  v55.Length = Length;
  PoolWithTag = (WCHAR *)v75;
  v55.Buffer = (PWCH)v75;
  if ( Length > 0x10u )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, Length, 0x4146744Eu);
    v55.Buffer = PoolWithTag;
    Length = v55.Length;
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], Length);
  if ( Src[8] == 1 )
  {
    v48 = 1;
    v64 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v66 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v50 = 1;
      break;
    }
  }
  v49 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v73);
  if ( v49 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            &v55,
            (_QWORD *)((unsigned __int64)&v64 & -(__int64)(v48 != 0)),
            0,
            0LL,
            0,
            (__int64)v74) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218692, v29, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035644LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218692LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218692LL);
    }
  }
  else
  {
    LODWORD(v53) = GetSizeForAttributeList(*(_QWORD *)v57);
  }
  v54 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v59);
  v65 = v59.QuadPart & 0xFFFFFFFFFFFFLL;
  v15 = v54 + *(unsigned __int16 *)(v54 + 20);
  memmove((void *)v15, Src, *((unsigned int *)Src + 1));
  v16 = v54;
  *(_WORD *)(v15 + 14) = *(_WORD *)(v54 + 40);
  ++*(_WORD *)(v16 + 40);
  v17 = (_DWORD *)(v15 + *(unsigned int *)(v15 + 4));
  v68 = v17;
  *v17 = -1;
  v17[1] = 289896834;
  *(_DWORD *)(v16 + 24) = (_DWORD)v17 - v16 + 8;
  if ( v47 )
  {
    *(_QWORD *)v62 = *(_QWORD *)(v58 + 48) + 384LL;
    v30 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v31 = v30 >> 3;
    if ( a7 > v30 >> 3 )
      v31 = a7;
    if ( v31 <= (unsigned __int64)(unsigned int)v53 + 32 )
      v31 = v53 + 32;
    v32 = ((v31 + 7) & 0xFFFFFFF8) + 8;
    if ( v32 < v30 )
      LODWORD(v51) = v30 - v32;
    else
      LODWORD(v51) = 8;
    NtfsCleanupAttributeContext((unsigned int)(v53 + 32), a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218799, v33, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x58000356AFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218799LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218799LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)Src + 2, v51, &v56);
    v51 = *((_QWORD *)Src + 3);
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v58 + 48), v34, (__int64)&v56, a4, 0);
    v35 = *((_QWORD *)Src + 3) + 1LL;
    v56 = v35;
    *(_QWORD *)(v15 + 16) = v35;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v62, 0xFFFFFFFF, v35, &v51, &v56);
    *(_DWORD *)(v15 + 4) = ((v55.Length + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v37 = (_BYTE *)(v15 + 64);
    v67 = (_BYTE *)(v15 + 64);
    if ( v55.Length )
    {
      *(_BYTE *)(v15 + 9) = v55.Length >> 1;
      *(_WORD *)(v15 + 10) = 64;
      memmove((void *)(v15 + 64), v55.Buffer, v55.Length);
      v37 += (v55.Length + 7) & 0xFFFFFFF8;
      v67 = v37;
    }
    *(_WORD *)(v15 + 32) = (_WORD)v37 - v15;
    v38 = (_DWORD *)(v15 + *(unsigned int *)(v15 + 4));
    v68 = v38;
    *v38 = -1;
    v38[1] = 289896834;
    v23 = (LARGE_INTEGER *)v54;
    *(_DWORD *)(v54 + 24) = (_DWORD)v38 - v54 + 8;
    *v37 = 0;
    NtfsBuildMappingPairs(a1, *(__int64 *)v62, *(_QWORD *)(v15 + 16), &v56, v37);
    *(_QWORD *)(v15 + 24) = v56;
  }
  else
  {
    v18 = v74;
    if ( !v49 )
      v18 = a4;
    if ( v18[6] )
    {
      v39 = v74;
      if ( !v49 )
        v39 = a4;
      v19 = *(unsigned int *)(v39[4] + 16);
    }
    else
    {
      v19 = *(unsigned int *)(a2 + 8);
    }
    v20 = (_DWORD)Src - v57[0];
    v21 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v58 + 48),
            (void *)a4[2],
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v19 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
            (unsigned __int16)Src - LOWORD(v57[0]),
            0,
            *(_DWORD *)(v58 + 352));
    v22 = *(_QWORD *)v57;
    *(LARGE_INTEGER *)(*(_QWORD *)v57 + 8LL) = v21;
    v63 = (__int64)Src;
    NtfsRestartRemoveAttribute(v22, v20);
    v23 = (LARGE_INTEGER *)v54;
  }
  v23[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v58 + 48),
             Bcb,
             2,
             (__int64 *)v23,
             v23[3].LowPart,
             0,
             0LL,
             0,
             v65 << *(_BYTE *)(v58 + 484),
             0,
             0,
             *(_DWORD *)(v58 + 352));
  v24 = 0LL;
  if ( v49 )
  {
    if ( !v47 )
      UpdateAttributeListEntry(
        a1,
        a2,
        LODWORD(v74[4]) + 16,
        *(unsigned __int16 *)(v74[4] + 24LL),
        (__int64)&v59,
        *(_WORD *)(v15 + 14),
        0LL,
        (__int64)v73);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v73);
    memset(v73, 0, 0x58uLL);
    v25 = (int)v23;
    if ( v47 )
      v25 = 0;
    LODWORD(NumberOfBytes) = v53;
    CreateAttributeList(a1, a2, v57[0], v25, v59.QuadPart, v63, NumberOfBytes, (__int64)v73);
  }
  if ( v50 )
  {
    v24 = *(unsigned int *)(*(_QWORD *)v57 + 24LL);
    if ( (unsigned int)v24 < v60 )
      memset((void *)(*(_QWORD *)v57 + v24), 0, v60 - (unsigned int)v24);
  }
  NtfsCleanupAttributeContext(v24, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v61,
          &v55,
          (_QWORD *)((unsigned __int64)&v64 & -(__int64)(v48 != 0)),
          0,
          0LL,
          0,
          (__int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219024, v26, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035790LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219024LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219024LL);
  }
  if ( v47 )
  {
    a4[1] = (__int64)v23;
    *a4 = v15;
    a4[4] += *(unsigned __int16 *)(a4[4] + 4);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
      a1,
      a2,
      (LARGE_INTEGER)v59.QuadPart,
      a4);
    NtfsCleanupAttributeContext(v27, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219065, v28, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A000357B9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219065LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219065LL);
    }
    while ( v48 && *(_QWORD *)(v15 + 16) != *(_QWORD *)(*a4 + 16) )
    {
      if ( a4[5] )
      {
        LODWORD(v46) = 0;
        v40 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, v46, (__int64)a4);
      }
      else
      {
        v40 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)a4);
      }
      if ( !v40 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219083, v41, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B000357CBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219083LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219083LL);
      }
    }
    v23 = (LARGE_INTEGER *)v54;
  }
  if ( (_BYTE *)v55.Buffer != v75 )
    ExFreePoolWithTag(v55.Buffer, 0);
  v42 = v69;
  if ( v69 )
  {
    *v69 = Bcb;
    *v70 = v23;
  }
  else
  {
    v42 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v42, v73);
  NtfsCleanupAttributeContext(v43, v74);
  return v65;
}
