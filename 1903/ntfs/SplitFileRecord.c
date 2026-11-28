/*
 * XREFs of SplitFileRecord @ 0x1C0156FF0
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0156EF4 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C0124354 (GetSizeForAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C0124388 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C01252A0 (CreateAttributeList.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     UpdateAttributeListEntry @ 0x1C01577FC (UpdateAttributeListEntry.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01579FC (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // r12
  __int64 v10; // r15
  char v11; // r14
  int v12; // r9d
  unsigned int v13; // r11d
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 v17; // r15
  __int64 v18; // r10
  unsigned int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // al
  int v23; // r9d
  __int64 v24; // rbx
  __int64 i; // rcx
  char *v26; // r14
  char *v27; // rsi
  int v28; // r9d
  __int64 v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // r13
  __int64 v33; // rax
  PVOID v34; // rcx
  __int64 v35; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-208h]
  size_t v37; // [rsp+38h] [rbp-200h]
  char v38; // [rsp+70h] [rbp-1C8h]
  char v39; // [rsp+71h] [rbp-1C7h]
  unsigned int v40; // [rsp+78h] [rbp-1C0h]
  PVOID Bcb; // [rsp+80h] [rbp-1B8h] BYREF
  int v42; // [rsp+88h] [rbp-1B0h]
  unsigned int v43; // [rsp+8Ch] [rbp-1ACh]
  size_t Size; // [rsp+90h] [rbp-1A8h]
  UNICODE_STRING v45; // [rsp+98h] [rbp-1A0h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-190h] BYREF
  LARGE_INTEGER v47; // [rsp+B0h] [rbp-188h] BYREF
  unsigned int v48; // [rsp+B8h] [rbp-180h]
  _DWORD *v49; // [rsp+C0h] [rbp-178h]
  __int64 v50; // [rsp+C8h] [rbp-170h]
  __int64 v51; // [rsp+D0h] [rbp-168h]
  _QWORD *v52; // [rsp+D8h] [rbp-160h]
  __int64 v53[12]; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v54[12]; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v55[10]; // [rsp+1A0h] [rbp-98h] BYREF

  v52 = a4;
  v42 = a3;
  v7 = 0;
  v8 = 0;
  v43 = 0;
  v47.QuadPart = 0LL;
  Bcb = 0LL;
  memset(v55, 0, 0x48uLL);
  v50 = *(_QWORD *)(a2 + 96);
  v39 = 0;
  v55[0] = 0x11477982FFFFFFFFLL;
  memset(v53, 0, 0x58uLL);
  memset(v54, 0, 0x58uLL);
  v9 = a4[1];
  v10 = *a4;
  v48 = *(_DWORD *)(v9 + 24);
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
  v38 = v11;
  v12 = v9;
  if ( !v11 )
  {
    v7 = LODWORD(v53[0]) - v9;
    v8 = GetSizeForAttributeList(v9) + 24;
    v43 = v8;
  }
  *(_QWORD *)&v45.Length = (unsigned int)(v10 - v12);
  Size = *(unsigned int *)(v9 + 24);
  v13 = Size + v8 - 8;
  if ( ((unsigned __int64)((unsigned int)Size + v8 + v42) + 52) >> 1 <= v8 + Size - 8 )
    v13 = ((unsigned __int64)((unsigned int)Size + v8 + v42) + 52) >> 1;
  v14 = *(unsigned __int16 *)(v9 + 20);
  LODWORD(v46) = v14;
  v15 = v14;
  v40 = v14;
  v16 = v14;
  v17 = v9 + v14;
  v51 = v9 + v14;
  v18 = v9 + v14;
  while ( 1 )
  {
    v19 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 == -1 )
      break;
    if ( v15 == v7 )
      v16 += v8;
    if ( v15 == *(_DWORD *)&v45.Length )
      v16 += v42;
    v20 = *(unsigned int *)(v17 + 4);
    v16 += v20;
    if ( v19 > 0x20 && v16 >= v13 && v15 != (_DWORD)v46 )
      break;
    v15 += v20;
    v40 = v15;
    v17 = v18 + v20;
    v18 = v17;
    v51 = v17;
  }
  LODWORD(Size) = Size - v15;
  if ( v19 - 33 > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 220563LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 220563LL);
  }
  if ( v11 )
  {
    *(_QWORD *)&v45.Length = 0LL;
    v45.Buffer = 0LL;
    v45.MaximumLength = 2 * *(unsigned __int8 *)(v17 + 9);
    v45.Length = v45.MaximumLength;
    v45.Buffer = (PWCH)(v18 + *(unsigned __int16 *)(v17 + 10));
    v21 = v18 + 16;
    if ( *(_BYTE *)(v17 + 8) != 1 )
      v21 = 0LL;
    v22 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v19, &v45, v21, 0, 0LL, 0, (__int64)v54);
    while ( 1 )
    {
      if ( !v22 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220616, v23, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x5C00035DC8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220616LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220616LL);
      }
      if ( v17 == v54[0] )
        break;
      if ( v54[5] )
      {
        LODWORD(v37) = 0;
        v22 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v17, &v45, 0LL, 0, 0LL, v37, (__int64)v54);
      }
      else
      {
        v22 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v17, &v45, 0LL, 0, 0LL, 0, (__int64)v54);
      }
    }
    v15 = v40;
    v24 = *(_QWORD *)(v54[4] + 16);
  }
  else
  {
    v24 = *(_QWORD *)(a2 + 8);
  }
  v46 = v24;
  for ( i = v9 + v15; ; i += *(unsigned int *)(i + 4) )
  {
    v49 = (_DWORD *)i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !*(_BYTE *)(i + 8) && *(_DWORD *)(i + 16) )
    {
      v39 = 1;
      break;
    }
  }
  v26 = (char *)NtfsCloneFileRecord(a1, a2, 0, &Bcb, (LARGE_INTEGER)&v47);
  *(_QWORD *)&v45.Length = v47.QuadPart & 0xFFFFFFFFFFFFLL;
  v27 = &v26[*((unsigned __int16 *)v26 + 10)];
  memmove(v27, (const void *)v17, (unsigned int)Size);
  *((_DWORD *)v26 + 6) = Size + *((unsigned __int16 *)v26 + 10);
  while ( 1 )
  {
    v49 = v27;
    v29 = *((unsigned int *)v26 + 6);
    if ( v27 >= &v26[v29] || *(_DWORD *)v27 == -1 )
      break;
    if ( v27 < v26 || v27 >= &v26[*(unsigned int *)(v50 + 360)] )
    {
      v32 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220675, v28, v32, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035E03LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220675LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 220675LL);
    }
    if ( v38 )
      UpdateAttributeListEntry(
        a1,
        a2,
        (unsigned int)&v46,
        *((unsigned __int16 *)v27 + 7),
        (__int64)&v47,
        *((_WORD *)v26 + 20),
        0LL,
        (__int64)v53);
    *((_WORD *)v27 + 7) = (*((_WORD *)v26 + 20))++;
    v27 += *((unsigned int *)v27 + 1);
  }
  v30 = v50;
  *((LARGE_INTEGER *)v26 + 1) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v50 + 48),
                                  Bcb,
                                  2,
                                  (__int64 *)v26,
                                  v29,
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v45.Length << *(_BYTE *)(v50 + 492),
                                  0,
                                  0,
                                  *(_DWORD *)(v50 + 360));
  *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v30 + 48),
                                 (void *)v52[2],
                                 4,
                                 v55,
                                 8,
                                 4,
                                 (__int64 *)v17,
                                 Size,
                                 (v24 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v30 + 492),
                                 v40,
                                 0,
                                 *(_DWORD *)(v30 + 360));
  NtfsRestartWriteEndOfFileRecord(v9, v17, v55, 8LL);
  if ( !v38 )
  {
    NtfsCleanupAttributeContext(v31, v53);
    memset(v53, 0, 0x58uLL);
    LODWORD(NumberOfBytes) = v43 - 24;
    CreateAttributeList(a1, a2, v9, (__int64)v26, v47.QuadPart, 0LL, NumberOfBytes, (PVOID *)v53);
  }
  if ( v39 )
  {
    v33 = *(unsigned int *)(v9 + 24);
    if ( (unsigned int)v33 < v48 )
      memset((void *)(v9 + v33), 0, v48 - (unsigned int)v33);
  }
  v34 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v34, v53);
  NtfsCleanupAttributeContext(v35, v54);
}
