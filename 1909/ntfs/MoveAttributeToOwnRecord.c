/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C0138DE4
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C003FC98 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     WPP_SF_qLDLDD @ 0x1C0040700 (WPP_SF_qLDLDD.c)
 *     WPP_SF_qLLLL @ 0x1C0040790 (WPP_SF_qLLLL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F21D0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F2570 (NtfsBuildMappingPairs.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     CreateAttributeList @ 0x1C0139A50 (CreateAttributeList.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013C210 (NtfsRestartRemoveAttribute.c)
 *     NtfsCloneFileRecord @ 0x1C013C328 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C013C41C (GetSizeForAttributeList.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0145880 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C0158CAC (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

LONGLONG __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        __int64 a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  USHORT Length; // ax
  WCHAR *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  __int64 v14; // rdx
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
  int v48; // [rsp+28h] [rbp-220h]
  LARGE_INTEGER Buf2; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  char v51; // [rsp+70h] [rbp-1D8h]
  char v52; // [rsp+71h] [rbp-1D7h]
  char v53; // [rsp+72h] [rbp-1D6h]
  char v54; // [rsp+73h] [rbp-1D5h]
  __int64 v55; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-1C8h]
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp-1C0h]
  __int64 v58; // [rsp+90h] [rbp-1B8h]
  UNICODE_STRING v59; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-1A0h] BYREF
  int v61[2]; // [rsp+B0h] [rbp-198h]
  LARGE_INTEGER v62; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-188h]
  unsigned int v64; // [rsp+C8h] [rbp-180h]
  int v65; // [rsp+CCh] [rbp-17Ch]
  char *v66; // [rsp+D0h] [rbp-178h]
  char *v67; // [rsp+D8h] [rbp-170h]
  int v68[2]; // [rsp+E0h] [rbp-168h]
  __int64 v69; // [rsp+E8h] [rbp-160h]
  __int64 v70; // [rsp+F0h] [rbp-158h] BYREF
  LONGLONG v71; // [rsp+F8h] [rbp-150h]
  unsigned __int8 *v72; // [rsp+100h] [rbp-148h]
  char *v73; // [rsp+108h] [rbp-140h]
  PVOID *v74; // [rsp+110h] [rbp-138h]
  LARGE_INTEGER **v75; // [rsp+118h] [rbp-130h]
  __int64 v76; // [rsp+120h] [rbp-128h]
  __int64 v77; // [rsp+128h] [rbp-120h]
  __int64 v78[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v79[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v80[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v74 = a5;
  v76 = (__int64)a5;
  v75 = a6;
  v77 = (__int64)a6;
  v58 = 0LL;
  v62.QuadPart = 0LL;
  *(_QWORD *)&v59.Length = 0LL;
  v59.Buffer = 0LL;
  v52 = 0;
  Bcb = 0LL;
  v63 = *(_QWORD *)(a2 + 96);
  LODWORD(NumberOfBytes) = 0;
  v51 = 0;
  LODWORD(v55) = 0;
  v69 = 0LL;
  v54 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v63 + 48) + 168LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v51 = 1;
      LODWORD(v55) = 1;
    }
    else if ( *(_DWORD *)Src == 176 )
    {
      LODWORD(v55) = 2;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qLDLDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
  }
  memset(v78, 0, 0x58uLL);
  memset(v79, 0, 0x58uLL);
  *(_QWORD *)v61 = *(_QWORD *)(a4 + 8);
  v64 = *(_DWORD *)(*(_QWORD *)v61 + 24LL);
  v65 = *(_DWORD *)Src;
  Length = 2 * Src[9];
  v59.MaximumLength = Length;
  v59.Length = Length;
  PoolWithTag = (WCHAR *)v80;
  v59.Buffer = (PWCH)v80;
  if ( Length > 0x10u )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, Length, 0x4146744Eu);
    v59.Buffer = PoolWithTag;
    Length = v59.Length;
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], Length);
  if ( Src[8] == 1 )
  {
    v52 = 1;
    v70 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v72 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v54 = 1;
      break;
    }
  }
  v53 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v78);
  if ( v53 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            &v59,
            (unsigned __int64)&v70 & -(__int64)(v52 != 0),
            0,
            0LL,
            0,
            (__int64)v79) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219890, v29, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035AF2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219890LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219890LL);
    }
  }
  else
  {
    LODWORD(NumberOfBytes) = GetSizeForAttributeList(*(_QWORD *)v61);
  }
  v58 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v62);
  v71 = v62.QuadPart & 0xFFFFFFFFFFFFLL;
  v66 = (char *)(v58 + *(unsigned __int16 *)(v58 + 20));
  memmove(v66, Src, *((unsigned int *)Src + 1));
  v14 = v58;
  v15 = v66;
  *((_WORD *)v66 + 7) = *(_WORD *)(v58 + 40);
  ++*(_WORD *)(v14 + 40);
  v16 = &v15[*((unsigned int *)v15 + 1)];
  v73 = v16;
  *(_DWORD *)v16 = -1;
  *((_DWORD *)v16 + 1) = 289896834;
  *(_DWORD *)(v14 + 24) = (_DWORD)v16 - v14 + 8;
  if ( v51 )
  {
    *(_QWORD *)v68 = *(_QWORD *)(v63 + 48) + 384LL;
    v30 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v31 = v30 >> 3;
    if ( a7 > v30 >> 3 )
      v31 = a7;
    if ( v31 <= (unsigned __int64)(unsigned int)NumberOfBytes + 32 )
      v31 = NumberOfBytes + 32;
    v32 = ((v31 + 7) & 0xFFFFFFF8) + 8;
    if ( v32 < v30 )
      v33 = v30 - v32;
    else
      v33 = 8;
    LODWORD(v55) = v33;
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qLLLL(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    NtfsCleanupAttributeContext((__int64)v34, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220007, v35, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035B67LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220007LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220007LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)Src + 2, v55, &v60);
    v55 = *((_QWORD *)Src + 3);
    LOBYTE(v48) = 0;
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v63 + 48), v36, &v60, a4, v48);
    v37 = *((_QWORD *)Src + 3) + 1LL;
    v60 = v37;
    v22 = v66;
    *((_QWORD *)v66 + 2) = v37;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v68, 0xFFFFFFFF, v37, &v55, &v60);
    *((_DWORD *)v22 + 1) = ((v59.Length + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v39 = v22 + 64;
    v67 = v22 + 64;
    if ( v59.Length )
    {
      v22[9] = v59.Length >> 1;
      *((_WORD *)v22 + 5) = 64;
      memmove(v22 + 64, v59.Buffer, v59.Length);
      v39 = &v67[(v59.Length + 7) & 0xFFFFFFF8];
      v67 = v39;
    }
    *((_WORD *)v22 + 16) = (_WORD)v39 - (_WORD)v22;
    v40 = &v22[*((unsigned int *)v22 + 1)];
    v73 = v40;
    *(_DWORD *)v40 = -1;
    *((_DWORD *)v40 + 1) = 289896834;
    v23 = (LARGE_INTEGER *)v58;
    *(_DWORD *)(v58 + 24) = (_DWORD)v40 - v58 + 8;
    *v39 = 0;
    NtfsBuildMappingPairs(a1, *(__int64 *)v68, *((_QWORD *)v22 + 2), &v60, v39);
    *((_QWORD *)v22 + 3) = v60;
  }
  else
  {
    v17 = v79;
    if ( !v53 )
      v17 = (_QWORD *)a4;
    if ( v17[6] )
    {
      v41 = v79;
      if ( !v53 )
        v41 = (_QWORD *)a4;
      v18 = *(unsigned int *)(v41[4] + 16LL);
    }
    else
    {
      v18 = *(unsigned int *)(a2 + 8);
    }
    v19 = (_DWORD)Src - v61[0];
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v63 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v18 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)Src - LOWORD(v61[0]),
            0,
            *(_DWORD *)(v63 + 360));
    v21 = *(_QWORD *)v61;
    *(LARGE_INTEGER *)(*(_QWORD *)v61 + 8LL) = v20;
    v69 = (__int64)Src;
    NtfsRestartRemoveAttribute(v21, v19);
    v22 = v66;
    v23 = (LARGE_INTEGER *)v58;
  }
  v23[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v63 + 48),
             Bcb,
             2,
             (__int64 *)v23,
             v23[3].LowPart,
             0,
             0LL,
             0,
             v71 << *(_BYTE *)(v63 + 492),
             0,
             0,
             *(_DWORD *)(v63 + 360));
  v24 = 0LL;
  if ( v53 )
  {
    if ( !v51 )
      UpdateAttributeListEntry(
        a1,
        a2,
        LODWORD(v79[4]) + 16,
        *(unsigned __int16 *)(v79[4] + 24LL),
        (__int64)&v62,
        *((_WORD *)v22 + 7),
        0LL,
        (__int64)v78);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v78);
    memset(v78, 0, 0x58uLL);
    v25 = (int)v23;
    if ( v51 )
      v25 = 0;
    Buf2.LowPart = NumberOfBytes;
    CreateAttributeList(a1, a2, v61[0], v25, v62.QuadPart, v69, Buf2.QuadPart, (__int64)v78);
  }
  if ( v54 )
  {
    v42 = *(unsigned int *)(*(_QWORD *)v61 + 24LL);
    v24 = v64;
    if ( (unsigned int)v42 < v64 )
      memset((void *)(*(_QWORD *)v61 + v42), 0, v64 - (unsigned int)v42);
  }
  NtfsCleanupAttributeContext(v24, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v65,
          &v59,
          (unsigned __int64)&v70 & -(__int64)(v52 != 0),
          0,
          0LL,
          0,
          a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220232, v26, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035C48LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220232LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220232LL);
  }
  if ( v51 )
  {
    *(_QWORD *)(a4 + 8) = v23;
    *(_QWORD *)a4 = v22;
    *(_QWORD *)(a4 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
      a1,
      a2,
      (LARGE_INTEGER)v62.QuadPart,
      a4);
    NtfsCleanupAttributeContext(v27, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220273, v28, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035C71LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220273LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220273LL);
    }
    while ( v52 && *((_QWORD *)v22 + 2) != *(_QWORD *)(*(_QWORD *)a4 + 16LL) )
    {
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Size) = 0;
        v43 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, Size, a4);
      }
      else
      {
        v43 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, a4);
      }
      if ( !v43 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220291, v44, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035C83LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220291LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220291LL);
      }
    }
    v23 = (LARGE_INTEGER *)v58;
  }
  if ( (_BYTE *)v59.Buffer != v80 )
    ExFreePoolWithTag(v59.Buffer, 0);
  v45 = v74;
  if ( v74 )
  {
    *v74 = Bcb;
    *v75 = v23;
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
  NtfsCleanupAttributeContext((__int64)v45, v78);
  NtfsCleanupAttributeContext(v46, v79);
  return v71;
}
