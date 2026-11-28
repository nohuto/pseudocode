/*
 * XREFs of SplitFileRecord @ 0x1C0143AEC
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     CreateAttributeList @ 0x1C01438EC (CreateAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C01442CC (UpdateAttributeListEntry.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C014465C (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsCloneFileRecord @ 0x1C01446B8 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C01447AC (GetSizeForAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // r12
  __int64 v10; // r15
  char v11; // r14
  __int64 v12; // rcx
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
  unsigned int v24; // r11d
  unsigned int v25; // ecx
  __int64 v26; // r15
  __int64 v27; // r10
  unsigned int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // r13
  __int64 v31; // rax
  __int64 v32; // rcx
  LARGE_INTEGER Buf2; // [rsp+30h] [rbp-208h]
  size_t v34; // [rsp+38h] [rbp-200h]
  char v35; // [rsp+70h] [rbp-1C8h]
  char v36; // [rsp+71h] [rbp-1C7h]
  unsigned int v37; // [rsp+78h] [rbp-1C0h]
  unsigned int v39; // [rsp+8Ch] [rbp-1ACh]
  unsigned int Size; // [rsp+90h] [rbp-1A8h]
  size_t Sizea; // [rsp+90h] [rbp-1A8h]
  unsigned int v42; // [rsp+98h] [rbp-1A0h]
  UNICODE_STRING v43; // [rsp+A0h] [rbp-198h] BYREF
  unsigned int v44; // [rsp+B0h] [rbp-188h]
  _DWORD *v45; // [rsp+B8h] [rbp-180h]
  LARGE_INTEGER v46; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-170h]
  __int64 v48; // [rsp+D0h] [rbp-168h]
  _QWORD *v49; // [rsp+D8h] [rbp-160h]
  __int64 v50[12]; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v51[12]; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v52[10]; // [rsp+1A0h] [rbp-98h] BYREF

  v49 = a4;
  v7 = 0;
  v8 = 0;
  v39 = 0;
  v47 = *(_QWORD *)(a2 + 96);
  v36 = 0;
  v52[0] = 0x11477982FFFFFFFFLL;
  memset(v50, 0, 0x58uLL);
  memset(v51, 0, 0x58uLL);
  v9 = a4[1];
  v10 = *a4;
  v44 = *(_DWORD *)(v9 + 24);
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v50);
  v35 = v11;
  if ( !v11 )
  {
    v7 = LODWORD(v50[0]) - v9;
    v8 = GetSizeForAttributeList(v9) + 24;
    v39 = v8;
  }
  *(_QWORD *)&v43.Length = (unsigned int)(v10 - v9);
  Sizea = *(unsigned int *)(v9 + 24);
  v24 = Sizea + v8 - 8;
  if ( ((unsigned __int64)((unsigned int)Sizea + v8 + a3) + 52) >> 1 <= Sizea - 8 + v8 )
    v24 = ((unsigned __int64)((unsigned int)Sizea + v8 + a3) + 52) >> 1;
  v42 = *(unsigned __int16 *)(v9 + 20);
  v15 = v42;
  v37 = v42;
  v25 = v42;
  v26 = v9 + *(unsigned __int16 *)(v9 + 20);
  v48 = v26;
  v27 = v26;
  while ( 1 )
  {
    v28 = *(_DWORD *)v26;
    if ( *(_DWORD *)v26 == -1 )
      break;
    if ( v15 == v7 )
      v25 += v8;
    if ( v15 == *(_DWORD *)&v43.Length )
      v25 += a3;
    v29 = *(unsigned int *)(v26 + 4);
    v25 += v29;
    if ( v28 > 0x20 && v25 >= v24 && v15 != v42 )
      break;
    v15 += v29;
    v37 = v15;
    v26 = v27 + v29;
    v27 = v26;
    v48 = v26;
  }
  Size = Sizea - v15;
  if ( v28 - 33 > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 220705LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 220705LL);
  }
  if ( v11 )
  {
    v43.MaximumLength = 2 * *(unsigned __int8 *)(v26 + 9);
    v43.Length = v43.MaximumLength;
    v43.Buffer = (PWCH)(v27 + *(unsigned __int16 *)(v26 + 10));
    v12 = v27 + 16;
    if ( *(_BYTE *)(v26 + 8) != 1 )
      v12 = 0LL;
    v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v28, &v43, v12, 0, 0LL, 0, (__int64)v51);
    while ( 1 )
    {
      if ( !v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220758, v14, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5C00035E56LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220758LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220758LL);
      }
      if ( v26 == v51[0] )
        break;
      if ( v51[5] )
      {
        LODWORD(v34) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v26, &v43, 0LL, 0, 0LL, v34, (__int64)v51);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v26, &v43, 0LL, 0, 0LL, 0, (__int64)v51);
      }
    }
    v15 = v37;
    v16 = *(_QWORD *)(v51[4] + 16);
  }
  else
  {
    v16 = *(_QWORD *)(a2 + 8);
  }
  for ( i = v9 + v15; ; i += *(unsigned int *)(i + 4) )
  {
    v45 = (_DWORD *)i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !*(_BYTE *)(i + 8) && *(_DWORD *)(i + 16) )
    {
      v36 = 1;
      break;
    }
  }
  v18 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v46);
  *(_QWORD *)&v43.Length = v46.QuadPart & 0xFFFFFFFFFFFFLL;
  v19 = (_DWORD *)(v18 + *(unsigned __int16 *)(v18 + 20));
  memmove(v19, (const void *)v26, Size);
  *(_DWORD *)(v18 + 24) = Size + *(unsigned __int16 *)(v18 + 20);
  while ( 1 )
  {
    v45 = v19;
    v21 = *(unsigned int *)(v18 + 24);
    if ( (unsigned __int64)v19 >= v18 + v21 || *v19 == -1 )
      break;
    if ( (unsigned __int64)v19 < v18 || (unsigned __int64)v19 >= v18 + *(unsigned int *)(v47 + 352) )
    {
      v30 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220817, v20, v30, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035E91LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220817LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v30, 0, 220817LL);
    }
    if ( v35 )
      UpdateAttributeListEntry(a1, (__int64)&v46, *(_WORD *)(v18 + 40), 0LL, (__int64)v50);
    *((_WORD *)v19 + 7) = (*(_WORD *)(v18 + 40))++;
    v19 = (_DWORD *)((char *)v19 + (unsigned int)v19[1]);
  }
  v22 = v47;
  *(LARGE_INTEGER *)(v18 + 8) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v47 + 48),
                                  0LL,
                                  2,
                                  (__int64 *)v18,
                                  v21,
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v43.Length << *(_BYTE *)(v47 + 484),
                                  0,
                                  0,
                                  *(_DWORD *)(v47 + 352));
  *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v22 + 48),
                                 (void *)v49[2],
                                 4,
                                 v52,
                                 8,
                                 4,
                                 (__int64 *)v26,
                                 Size,
                                 (v16 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v22 + 484),
                                 v37,
                                 0,
                                 *(_DWORD *)(v22 + 352));
  NtfsRestartWriteEndOfFileRecord(v9, v26, v52, 8LL);
  if ( !v35 )
  {
    NtfsCleanupAttributeContext(v23, v50);
    memset(v50, 0, 0x58uLL);
    Buf2.LowPart = v39 - 24;
    CreateAttributeList(a1, a2, v9, v18, v46.QuadPart, 0LL, Buf2.QuadPart, (PVOID *)v50);
  }
  if ( v36 )
  {
    v31 = *(unsigned int *)(v9 + 24);
    if ( (unsigned int)v31 < v44 )
      memset((void *)(v9 + v31), 0, v44 - (unsigned int)v31);
  }
  NtfsCleanupAttributeContext(0LL, v50);
  NtfsCleanupAttributeContext(v32, v51);
}
