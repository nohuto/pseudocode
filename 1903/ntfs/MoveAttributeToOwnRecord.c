/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C0124634
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C0156EF4 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C004025C (NtfsGetLastVcnForNewMappingPairSize.c)
 *     WPP_SF_qLDLDD @ 0x1C0040CC4 (WPP_SF_qLDLDD.c)
 *     WPP_SF_qLLLL @ 0x1C0040D54 (WPP_SF_qLLLL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B61D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BAC60 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BB000 (NtfsBuildMappingPairs.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C0124354 (GetSizeForAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C0124388 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C01252A0 (CreateAttributeList.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0126360 (NtfsRestartRemoveAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C014986C (NtfsAddToAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C01577FC (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

LONGLONG __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  USHORT Length; // ax
  WCHAR *PoolWithTag; // rcx
  __int64 i; // rcx
  _WORD *v14; // rdx
  char *v15; // rcx
  char *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  LARGE_INTEGER v20; // rax
  __int64 v21; // rcx
  char *v22; // rbx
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
  int v33; // edx
  PDEVICE_OBJECT v34; // rcx
  int v35; // r9d
  __int64 v36; // r8
  __int64 v37; // r8
  int SizeForMappingPairs; // eax
  char *v39; // r9
  char *v40; // rax
  _QWORD *v41; // rax
  __int64 v42; // rax
  char v43; // al
  int v44; // r9d
  PVOID v45; // rcx
  __int64 v46; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  char v50; // [rsp+70h] [rbp-1D8h]
  char v51; // [rsp+71h] [rbp-1D7h]
  char v52; // [rsp+72h] [rbp-1D6h]
  char v53; // [rsp+73h] [rbp-1D5h]
  __int64 v54; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  SIZE_T v56; // [rsp+88h] [rbp-1C0h]
  _WORD *v57; // [rsp+90h] [rbp-1B8h]
  UNICODE_STRING v58; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-1A0h] BYREF
  int v60[2]; // [rsp+B0h] [rbp-198h]
  LARGE_INTEGER v61; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-188h]
  unsigned int v63; // [rsp+C8h] [rbp-180h]
  int v64; // [rsp+CCh] [rbp-17Ch]
  char *v65; // [rsp+D0h] [rbp-178h]
  char *v66; // [rsp+D8h] [rbp-170h]
  int v67[2]; // [rsp+E0h] [rbp-168h]
  __int64 v68; // [rsp+E8h] [rbp-160h]
  __int64 v69; // [rsp+F0h] [rbp-158h] BYREF
  LONGLONG v70; // [rsp+F8h] [rbp-150h]
  __int64 v71; // [rsp+100h] [rbp-148h]
  char *v72; // [rsp+108h] [rbp-140h]
  PVOID *v73; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER **v74; // [rsp+118h] [rbp-130h]
  __int64 v75; // [rsp+120h] [rbp-128h]
  __int64 v76; // [rsp+128h] [rbp-120h]
  __int64 v77[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v78[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v79[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v73 = a5;
  v75 = (__int64)a5;
  v74 = a6;
  v76 = (__int64)a6;
  v57 = 0LL;
  v61.QuadPart = 0LL;
  *(_QWORD *)&v58.Length = 0LL;
  v58.Buffer = 0LL;
  v51 = 0;
  Bcb = 0LL;
  v62 = *(_QWORD *)(a2 + 96);
  LODWORD(v56) = 0;
  v50 = 0;
  LODWORD(v54) = 0;
  v68 = 0LL;
  v53 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v62 + 48) + 168LL) )
  {
    if ( *(_DWORD *)a3 == 128 )
    {
      v50 = 1;
      LODWORD(v54) = 1;
    }
    else if ( *(_DWORD *)a3 == 176 )
    {
      LODWORD(v54) = 2;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qLDLDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
  }
  memset(v77, 0, 0x58uLL);
  memset(v78, 0, 0x58uLL);
  *(_QWORD *)v60 = *(_QWORD *)(a4 + 8);
  v63 = *(_DWORD *)(*(_QWORD *)v60 + 24LL);
  v64 = *(_DWORD *)a3;
  Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v58.MaximumLength = Length;
  v58.Length = Length;
  PoolWithTag = (WCHAR *)v79;
  v58.Buffer = (PWCH)v79;
  if ( Length > 0x10u )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, Length, 0x4146744Eu);
    v58.Buffer = PoolWithTag;
    Length = v58.Length;
  }
  memmove(PoolWithTag, (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), Length);
  if ( *(_BYTE *)(a3 + 8) == 1 )
  {
    v51 = 1;
    v69 = *(_QWORD *)(a3 + 16);
  }
  for ( i = a3; ; i += *(unsigned int *)(i + 4) )
  {
    v71 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !*(_BYTE *)(i + 8) && *(_DWORD *)(i + 16) )
    {
      v53 = 1;
      break;
    }
  }
  v52 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v77);
  if ( v52 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)a3,
            &v58,
            (unsigned __int64)&v69 & -(__int64)(v51 != 0),
            0,
            0LL,
            0,
            (__int64)v78) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219881, v29, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x5700035AE9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219881LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219881LL);
    }
  }
  else
  {
    LODWORD(v56) = GetSizeForAttributeList(*(__int64 *)v60);
  }
  v57 = NtfsCloneFileRecord(a1, a2, v54, &Bcb, (LARGE_INTEGER)&v61);
  v70 = v61.QuadPart & 0xFFFFFFFFFFFFLL;
  v65 = (char *)v57 + (unsigned __int16)v57[10];
  memmove(v65, (const void *)a3, *(unsigned int *)(a3 + 4));
  v14 = v57;
  v15 = v65;
  *((_WORD *)v65 + 7) = v57[20];
  ++v14[20];
  v16 = &v15[*((unsigned int *)v15 + 1)];
  v72 = v16;
  *(_DWORD *)v16 = -1;
  *((_DWORD *)v16 + 1) = 289896834;
  *((_DWORD *)v14 + 6) = (_DWORD)v16 - (_DWORD)v14 + 8;
  if ( v50 )
  {
    *(_QWORD *)v67 = *(_QWORD *)(v62 + 48) + 384LL;
    v30 = *(_DWORD *)(a3 + 4) - *(unsigned __int16 *)(a3 + 32);
    v31 = v30 >> 3;
    if ( a7 > v30 >> 3 )
      v31 = a7;
    if ( v31 <= (unsigned __int64)(unsigned int)v56 + 32 )
      v31 = v56 + 32;
    v32 = ((v31 + 7) & 0xFFFFFFF8) + 8;
    if ( v32 < v30 )
      v33 = v30 - v32;
    else
      v33 = 8;
    LODWORD(v54) = v33;
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qLLLL(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    NtfsCleanupAttributeContext((__int64)v34, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219998, v35, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035B5ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219998LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219998LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, a3, (__int64 *)(a3 + 16), v54, &v59);
    v54 = *(_QWORD *)(a3 + 24);
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v62 + 48), v36, (__int64)&v59, (__int64 *)a4, 0);
    v37 = *(_QWORD *)(a3 + 24) + 1LL;
    v59 = v37;
    v22 = v65;
    *((_QWORD *)v65 + 2) = v37;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v67, 0xFFFFFFFF, v37, &v54, &v59);
    *((_DWORD *)v22 + 1) = ((v58.Length + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v39 = v22 + 64;
    v66 = v22 + 64;
    if ( v58.Length )
    {
      v22[9] = v58.Length >> 1;
      *((_WORD *)v22 + 5) = 64;
      memmove(v22 + 64, v58.Buffer, v58.Length);
      v39 = &v66[(v58.Length + 7) & 0xFFFFFFF8];
      v66 = v39;
    }
    *((_WORD *)v22 + 16) = (_WORD)v39 - (_WORD)v22;
    v40 = &v22[*((unsigned int *)v22 + 1)];
    v72 = v40;
    *(_DWORD *)v40 = -1;
    *((_DWORD *)v40 + 1) = 289896834;
    v23 = (LARGE_INTEGER *)v57;
    *((_DWORD *)v57 + 6) = (_DWORD)v40 - (_DWORD)v57 + 8;
    *v39 = 0;
    NtfsBuildMappingPairs(a1, *(__int64 *)v67, *((_QWORD *)v22 + 2), &v59, v39);
    *((_QWORD *)v22 + 3) = v59;
  }
  else
  {
    v17 = v78;
    if ( !v52 )
      v17 = (_QWORD *)a4;
    if ( v17[6] )
    {
      v41 = v78;
      if ( !v52 )
        v41 = (_QWORD *)a4;
      v18 = *(unsigned int *)(v41[4] + 16LL);
    }
    else
    {
      v18 = *(unsigned int *)(a2 + 8);
    }
    v19 = a3 - v60[0];
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v62 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            (__int64 *)a3,
            *(_DWORD *)(a3 + 4),
            v18 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)a3 - LOWORD(v60[0]),
            0,
            *(_DWORD *)(v62 + 360));
    v21 = *(_QWORD *)v60;
    *(LARGE_INTEGER *)(*(_QWORD *)v60 + 8LL) = v20;
    v68 = a3;
    NtfsRestartRemoveAttribute(v21, v19);
    v22 = v65;
    v23 = (LARGE_INTEGER *)v57;
  }
  v23[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v62 + 48),
             Bcb,
             2,
             (__int64 *)v23,
             v23[3].LowPart,
             0,
             0LL,
             0,
             v70 << *(_BYTE *)(v62 + 492),
             0,
             0,
             *(_DWORD *)(v62 + 360));
  v24 = 0LL;
  if ( v52 )
  {
    if ( !v50 )
      UpdateAttributeListEntry(
        a1,
        a2,
        LODWORD(v78[4]) + 16,
        *(unsigned __int16 *)(v78[4] + 24LL),
        (__int64)&v61,
        *((_WORD *)v22 + 7),
        0LL,
        (__int64)v77);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v77);
    memset(v77, 0, 0x58uLL);
    v25 = (int)v23;
    if ( v50 )
      v25 = 0;
    LODWORD(NumberOfBytes) = v56;
    CreateAttributeList(a1, a2, v60[0], v25, v61.QuadPart, v68, NumberOfBytes, (__int64)v77);
  }
  if ( v53 )
  {
    v42 = *(unsigned int *)(*(_QWORD *)v60 + 24LL);
    v24 = v63;
    if ( (unsigned int)v42 < v63 )
      memset((void *)(*(_QWORD *)v60 + v42), 0, v63 - (unsigned int)v42);
  }
  NtfsCleanupAttributeContext(v24, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v64,
          &v58,
          (unsigned __int64)&v69 & -(__int64)(v51 != 0),
          0,
          0LL,
          0,
          a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220223, v26, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035C3FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220223LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220223LL);
  }
  if ( v50 )
  {
    *(_QWORD *)(a4 + 8) = v23;
    *(_QWORD *)a4 = v22;
    *(_QWORD *)(a4 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
      a1,
      a2,
      (LARGE_INTEGER)v61.QuadPart,
      a4);
    NtfsCleanupAttributeContext(v27, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220264, v28, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035C68LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220264LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220264LL);
    }
    while ( v51 && *((_QWORD *)v22 + 2) != *(_QWORD *)(*(_QWORD *)a4 + 16LL) )
    {
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Size) = 0;
        v43 = NtfsLookupExternalAttribute(a1, a2, 128, 0LL, 0, 0LL, Size, a4);
      }
      else
      {
        v43 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, a4);
      }
      if ( !v43 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220282, v44, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035C7ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220282LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220282LL);
      }
    }
    v23 = (LARGE_INTEGER *)v57;
  }
  if ( (_BYTE *)v58.Buffer != v79 )
    ExFreePoolWithTag(v58.Buffer, 0);
  v45 = v73;
  if ( v73 )
  {
    *v73 = Bcb;
    *v74 = v23;
  }
  else
  {
    v45 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v45, v77);
  NtfsCleanupAttributeContext(v46, v78);
  return v70;
}
