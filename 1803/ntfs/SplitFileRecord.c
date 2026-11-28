/*
 * XREFs of SplitFileRecord @ 0x1C0133CE0
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0133BFC (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     CreateAttributeList @ 0x1C0133A04 (CreateAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C01344CC (UpdateAttributeListEntry.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01346C0 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsCloneFileRecord @ 0x1C013471C (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C01348C4 (GetSizeForAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, int *a4)
{
  int v7; // ebx
  unsigned int v8; // r14d
  __int64 v9; // r12
  int v10; // r15d
  char v11; // r11
  _QWORD *v12; // rcx
  char v13; // al
  int v14; // r9d
  unsigned int v15; // edx
  __int64 v16; // rbx
  __int64 i; // rcx
  unsigned __int64 v18; // r14
  _DWORD *v19; // rsi
  int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rcx
  unsigned __int64 v24; // r8
  int v25; // edx
  __int64 v26; // rax
  unsigned int v27; // ecx
  __int64 v28; // r15
  __int64 v29; // r10
  unsigned int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // r13
  __int64 v33; // rax
  __int64 v34; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-208h]
  size_t v36; // [rsp+38h] [rbp-200h]
  char v37; // [rsp+70h] [rbp-1C8h]
  char v38; // [rsp+71h] [rbp-1C7h]
  unsigned int v39; // [rsp+78h] [rbp-1C0h]
  unsigned int v41; // [rsp+8Ch] [rbp-1ACh]
  unsigned int Size; // [rsp+90h] [rbp-1A8h]
  size_t Sizea; // [rsp+90h] [rbp-1A8h]
  UNICODE_STRING v44; // [rsp+98h] [rbp-1A0h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-190h] BYREF
  int v46; // [rsp+B0h] [rbp-188h]
  unsigned int v47; // [rsp+B4h] [rbp-184h]
  _DWORD *v48; // [rsp+B8h] [rbp-180h]
  LARGE_INTEGER v49; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-170h]
  __int64 v51; // [rsp+D0h] [rbp-168h]
  void **v52; // [rsp+D8h] [rbp-160h]
  __int64 v53[12]; // [rsp+E0h] [rbp-158h] BYREF
  _QWORD v54[12]; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v55[10]; // [rsp+1A0h] [rbp-98h] BYREF

  v52 = (void **)a4;
  v7 = 0;
  v8 = 0;
  v41 = 0;
  v50 = *(_QWORD *)(a2 + 88);
  v38 = 0;
  v55[0] = 0x11477982FFFFFFFFLL;
  memset(v53, 0, 0x58uLL);
  memset(v54, 0, 0x58uLL);
  v9 = *((_QWORD *)a4 + 1);
  v10 = *a4;
  v47 = *(_DWORD *)(v9 + 24);
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
  v37 = v11;
  if ( !v11 )
  {
    v7 = LODWORD(v53[0]) - v9;
    v8 = GetSizeForAttributeList(v9) + 24;
    v41 = v8;
  }
  v46 = v10 - v9;
  Sizea = *(unsigned int *)(v9 + 24);
  v24 = ((unsigned __int64)((unsigned int)Sizea + v8 + a3) + 52) >> 1;
  v25 = Sizea + v8 - 8;
  if ( (unsigned int)v24 <= Sizea + v8 - 8LL )
    v25 = v24;
  *(_DWORD *)&v44.Length = v25;
  v26 = *(unsigned __int16 *)(v9 + 20);
  LODWORD(v45) = v26;
  v15 = v26;
  v39 = v26;
  v27 = v26;
  v28 = v9 + v26;
  v51 = v9 + v26;
  v29 = v9 + v26;
  while ( 1 )
  {
    v30 = *(_DWORD *)v28;
    if ( *(_DWORD *)v28 == -1 )
      break;
    if ( v15 == v7 )
      v27 += v8;
    if ( v15 == v46 )
      v27 += a3;
    v31 = *(unsigned int *)(v28 + 4);
    v27 += v31;
    if ( v30 > 0x20 && v27 >= *(_DWORD *)&v44.Length && v15 != (_DWORD)v45 )
      break;
    v15 += v31;
    v39 = v15;
    v28 = v29 + v31;
    v29 = v28;
    v51 = v28;
  }
  Size = Sizea - v15;
  if ( v30 - 33 > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 219364LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 219364LL);
  }
  if ( !v11 )
    goto LABEL_41;
  v44.MaximumLength = 2 * *(unsigned __int8 *)(v28 + 9);
  v44.Length = v44.MaximumLength;
  v44.Buffer = (PWCH)(v29 + *(unsigned __int16 *)(v28 + 10));
  v12 = (_QWORD *)(v29 + 16);
  if ( *(_BYTE *)(v28 + 8) != 1 )
    v12 = 0LL;
  v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v30, &v44, v12, 0, 0LL, 0, (__int64)v54);
  while ( 1 )
  {
    if ( !v13 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219417, v14, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x5C00035919LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219417LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219417LL);
    }
    if ( v28 == v54[0] )
      break;
    if ( v54[5] )
    {
      LODWORD(v36) = 0;
      v13 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v28, &v44, 0LL, 0, 0LL, v36, (__int64)v54);
    }
    else
    {
      v13 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v28, &v44, 0LL, 0, 0LL, 0, (__int64)v54);
    }
  }
  v15 = v39;
  if ( v37 )
    v16 = *(_QWORD *)(v54[4] + 16LL);
  else
LABEL_41:
    v16 = *(_QWORD *)(a2 + 8);
  v45 = v16;
  for ( i = v9 + v15; ; i += *(unsigned int *)(i + 4) )
  {
    v48 = (_DWORD *)i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !*(_BYTE *)(i + 8) && *(_DWORD *)(i + 16) )
    {
      v38 = 1;
      break;
    }
  }
  v18 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v49);
  *(_QWORD *)&v44.Length = v49.QuadPart & 0xFFFFFFFFFFFFLL;
  v19 = (_DWORD *)(v18 + *(unsigned __int16 *)(v18 + 20));
  memmove(v19, (const void *)v28, Size);
  *(_DWORD *)(v18 + 24) = Size + *(unsigned __int16 *)(v18 + 20);
  while ( 1 )
  {
    v48 = v19;
    v21 = *(unsigned int *)(v18 + 24);
    if ( (unsigned __int64)v19 >= v18 + v21 || *v19 == -1 )
      break;
    if ( (unsigned __int64)v19 < v18 || (unsigned __int64)v19 >= v18 + *(unsigned int *)(v50 + 352) )
    {
      v32 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219476, v20, v32, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035954LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219476LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 219476LL);
    }
    if ( v37 )
      UpdateAttributeListEntry(
        a1,
        a2,
        (unsigned int)&v45,
        *((unsigned __int16 *)v19 + 7),
        (__int64)&v49,
        *(_WORD *)(v18 + 40),
        0LL,
        (__int64)v53);
    *((_WORD *)v19 + 7) = (*(_WORD *)(v18 + 40))++;
    v19 = (_DWORD *)((char *)v19 + (unsigned int)v19[1]);
  }
  v22 = v50;
  *(LARGE_INTEGER *)(v18 + 8) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v50 + 48),
                                  0LL,
                                  2,
                                  (__int64 *)v18,
                                  v21,
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v44.Length << *(_BYTE *)(v50 + 484),
                                  0,
                                  0,
                                  *(_DWORD *)(v50 + 352));
  *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v22 + 48),
                                 v52[2],
                                 4,
                                 v55,
                                 8,
                                 4,
                                 (__int64 *)v28,
                                 Size,
                                 (v16 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v22 + 484),
                                 v39,
                                 0,
                                 *(_DWORD *)(v22 + 352));
  NtfsRestartWriteEndOfFileRecord(v9, v28, v55, 8LL);
  if ( !v37 )
  {
    NtfsCleanupAttributeContext(v23, v53);
    memset(v53, 0, 0x58uLL);
    LODWORD(NumberOfBytes) = v41 - 24;
    CreateAttributeList(a1, a2, v9, v18, v49.QuadPart, 0LL, NumberOfBytes, (unsigned int **)v53);
  }
  if ( v38 )
  {
    v33 = *(unsigned int *)(v9 + 24);
    if ( (unsigned int)v33 < v47 )
      memset((void *)(v9 + v33), 0, v47 - (unsigned int)v33);
  }
  NtfsCleanupAttributeContext(0LL, v53);
  NtfsCleanupAttributeContext(v34, v54);
}
