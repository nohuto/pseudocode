/*
 * XREFs of SplitFileRecord @ 0x1C0175F48
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0175E3C (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0176764 (NtfsRestartWriteEndOfFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C01767C0 (UpdateAttributeListEntry.c)
 *     NtfsCloneFileRecord @ 0x1C01769CC (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C0176BAC (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C0176DB4 (GetSizeForAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02338D0 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
  int v8; // ebx
  unsigned int v9; // r13d
  __int64 v10; // r14
  __int64 v11; // r12
  char v12; // r11
  _QWORD *v13; // rcx
  char v14; // al
  int v15; // r9d
  unsigned int v16; // edx
  __int64 v17; // rbx
  __int64 i; // rcx
  unsigned __int64 v19; // r13
  _DWORD *v20; // r14
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // r14
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER *v25; // rbx
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // r12
  __int64 v31; // r10
  unsigned int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // r15
  __int64 LowPart; // rax
  __int64 v36; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t v38; // [rsp+38h] [rbp-210h]
  char v39; // [rsp+70h] [rbp-1D8h]
  char v40; // [rsp+71h] [rbp-1D7h]
  unsigned int v41; // [rsp+78h] [rbp-1D0h]
  unsigned int v43; // [rsp+8Ch] [rbp-1BCh]
  size_t Size; // [rsp+90h] [rbp-1B8h]
  unsigned int Sizea; // [rsp+90h] [rbp-1B8h]
  UNICODE_STRING v46; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-1A0h] BYREF
  LARGE_INTEGER v48; // [rsp+B0h] [rbp-198h] BYREF
  unsigned int v49; // [rsp+B8h] [rbp-190h]
  unsigned int v50; // [rsp+BCh] [rbp-18Ch]
  _DWORD *v51; // [rsp+C0h] [rbp-188h]
  __int64 v52; // [rsp+C8h] [rbp-180h]
  _DWORD *v53; // [rsp+D0h] [rbp-178h]
  _QWORD *v54; // [rsp+D8h] [rbp-170h]
  int v55[2]; // [rsp+E0h] [rbp-168h]
  __int64 v56[12]; // [rsp+F0h] [rbp-158h] BYREF
  _QWORD v57[12]; // [rsp+150h] [rbp-F8h] BYREF
  __int64 v58[10]; // [rsp+1B0h] [rbp-98h] BYREF

  v54 = a4;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v43 = 0;
  v48.QuadPart = 0LL;
  memset(v58, 0, 0x48uLL);
  v52 = *(_QWORD *)(a2 + 96);
  v40 = 0;
  v58[0] = 0x11477982FFFFFFFFLL;
  memset(v56, 0, 0x58uLL);
  memset(v57, 0, 0x58uLL);
  v10 = a4[1];
  *(_QWORD *)v55 = v10;
  v11 = *a4;
  v50 = *(_DWORD *)(v10 + 24);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
  v39 = v12;
  if ( !v12 )
  {
    v8 = LODWORD(v56[0]) - v10;
    v9 = GetSizeForAttributeList(v10) + 24;
    v43 = v9;
  }
  *(_QWORD *)&v46.Length = (unsigned int)(v11 - v10);
  Size = *(unsigned int *)(v10 + 24);
  v27 = Size + v9 - 8;
  if ( ((unsigned __int64)((unsigned int)Size + v9 + a3) + 52) >> 1 <= Size - 8 + v9 )
    v27 = ((unsigned __int64)((unsigned int)Size + v9 + a3) + 52) >> 1;
  v49 = v27;
  v28 = *(unsigned __int16 *)(v10 + 20);
  LODWORD(v47) = v28;
  v16 = v28;
  v41 = v28;
  v29 = v28;
  v30 = v10 + v28;
  v53 = (_DWORD *)(v10 + v28);
  v31 = v10 + v28;
  while ( 1 )
  {
    v32 = *(_DWORD *)v30;
    if ( *(_DWORD *)v30 == -1 )
      break;
    if ( v16 == v8 )
      v29 += v9;
    if ( v16 == *(_DWORD *)&v46.Length )
      v29 += a3;
    v33 = *(unsigned int *)(v30 + 4);
    v29 += v33;
    if ( v32 > 0x20 && v29 >= v49 && v16 != (_DWORD)v47 )
      break;
    v16 += v33;
    v41 = v16;
    v30 = v31 + v33;
    v31 = v30;
    v53 = (_DWORD *)v30;
  }
  Sizea = Size - v16;
  if ( v32 - 33 > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 220644LL);
    LOBYTE(v7) = *v53 != -1;
    NtfsRaiseFsLimitationStatusInternal(v7 + 5, a1, a2, 0, 220644LL);
  }
  else
  {
    if ( !v12 )
      goto LABEL_41;
    v46 = 0LL;
    v46.MaximumLength = 2 * *(unsigned __int8 *)(v30 + 9);
    v46.Length = v46.MaximumLength;
    v46.Buffer = (PWCH)(v31 + *(unsigned __int16 *)(v30 + 10));
    v13 = (_QWORD *)(v31 + 16);
    if ( *(_BYTE *)(v30 + 8) != 1 )
      v13 = 0LL;
    v14 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v32, &v46, v13, 0, 0LL, 0, (__int64)v57);
    while ( 1 )
    {
      if ( !v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220697, v15, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x5C00035E19LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220697LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220697LL);
      }
      if ( v30 == v57[0] )
        break;
      if ( v57[5] )
      {
        LODWORD(v38) = 0;
        v14 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v30, &v46, 0LL, 0, 0LL, v38, (__int64)v57);
      }
      else
      {
        v14 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v30, &v46, 0LL, 0, 0LL, 0, (__int64)v57);
      }
    }
    v16 = v41;
    if ( v39 )
      v17 = *(_QWORD *)(v57[4] + 16LL);
    else
LABEL_41:
      v17 = *(_QWORD *)(a2 + 8);
    v47 = v17;
    for ( i = v10 + v16; ; i += *(unsigned int *)(i + 4) )
    {
      v51 = (_DWORD *)i;
      if ( *(_DWORD *)i == -1 )
        break;
      if ( *(_DWORD *)i == 128 && !*(_BYTE *)(i + 8) && *(_DWORD *)(i + 16) )
      {
        v40 = 1;
        break;
      }
    }
    v19 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v48);
    *(_QWORD *)&v46.Length = v48.QuadPart & 0xFFFFFFFFFFFFLL;
    v20 = (_DWORD *)(v19 + *(unsigned __int16 *)(v19 + 20));
    memmove(v20, (const void *)v30, Sizea);
    *(_DWORD *)(v19 + 24) = Sizea + *(unsigned __int16 *)(v19 + 20);
    while ( 1 )
    {
      v51 = v20;
      v22 = *(unsigned int *)(v19 + 24);
      if ( (unsigned __int64)v20 >= v22 + v19 || *v20 == -1 )
        break;
      if ( (unsigned __int64)v20 < v19 || (unsigned __int64)v20 >= v19 + *(unsigned int *)(v52 + 360) )
      {
        v34 = a2 + 8;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220756, v21, v34, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035E54LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220756LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v34, 0, 220756LL);
      }
      if ( v39 )
        UpdateAttributeListEntry(
          a1,
          a2,
          (unsigned int)&v47,
          *((unsigned __int16 *)v20 + 7),
          (__int64)&v48,
          *(_WORD *)(v19 + 40),
          0LL,
          (__int64)v56);
      *((_WORD *)v20 + 7) = (*(_WORD *)(v19 + 40))++;
      v20 = (_DWORD *)((char *)v20 + (unsigned int)v20[1]);
    }
    v23 = v52;
    *(LARGE_INTEGER *)(v19 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v52 + 48),
                                    0LL,
                                    2,
                                    (__int64 *)v19,
                                    v22,
                                    0,
                                    0LL,
                                    0,
                                    *(_QWORD *)&v46.Length << *(_BYTE *)(v52 + 492),
                                    0,
                                    0,
                                    *(_DWORD *)(v52 + 360));
    v24 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v23 + 48),
            (void *)v54[2],
            4,
            v58,
            8,
            4,
            (__int64 *)v30,
            Sizea,
            (v17 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v23 + 492),
            v41,
            0,
            *(_DWORD *)(v23 + 360));
    v25 = *(LARGE_INTEGER **)v55;
    *(LARGE_INTEGER *)(*(_QWORD *)v55 + 8LL) = v24;
    NtfsRestartWriteEndOfFileRecord(v25, v30, v58, 8LL);
    if ( !v39 )
    {
      NtfsCleanupAttributeContext(v26, v56);
      memset(v56, 0, 0x58uLL);
      LODWORD(NumberOfBytes) = v43 - 24;
      CreateAttributeList(a1, a2, (int)v25, v19, v48.QuadPart, 0LL, NumberOfBytes, (__int64)v56);
    }
    if ( v40 )
    {
      LowPart = v25[3].LowPart;
      if ( (unsigned int)LowPart < v50 )
        memset((char *)v25 + LowPart, 0, v50 - (unsigned int)LowPart);
    }
  }
  NtfsCleanupAttributeContext(0LL, v56);
  NtfsCleanupAttributeContext(v36, v57);
}
