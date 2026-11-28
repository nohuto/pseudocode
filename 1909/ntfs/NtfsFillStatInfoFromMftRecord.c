/*
 * XREFs of NtfsFillStatInfoFromMftRecord @ 0x1C01C8BB4
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00E0460 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00E0620 (NtfsFindInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E2170 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFillStatInfoFromMftRecord(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        int *a6)
{
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 v10; // r14
  unsigned int *v11; // r15
  int v12; // r9d
  __int64 v13; // r8
  unsigned int v14; // eax
  char *v15; // rcx
  int v16; // ecx
  __int16 v17; // dx
  unsigned int v18; // ecx
  char v19; // dl
  int v20; // r9d
  __int64 v21; // r14
  char v22; // cl
  int v23; // r9d
  __int64 v24; // r14
  __int64 v25; // rax
  __int64 v26; // rcx
  char *v27; // r14
  int v28; // r9d
  __int64 v29; // r14
  __int64 v30; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-74h] BYREF
  int v34[2]; // [rsp+58h] [rbp-70h] BYREF
  int v35[2]; // [rsp+60h] [rbp-68h] BYREF
  char *v36; // [rsp+68h] [rbp-60h]
  PVOID Bcb; // [rsp+70h] [rbp-58h] BYREF
  _WORD *v38; // [rsp+78h] [rbp-50h] BYREF
  __int64 v39; // [rsp+80h] [rbp-48h]
  __int64 v40; // [rsp+88h] [rbp-40h]
  char v41; // [rsp+D0h] [rbp+8h]

  v8 = *(_QWORD *)(a1 + 96);
  v40 = v8;
  AccessStatus = 0;
  v9 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  v10 = *(_QWORD *)(v8 + 800);
  v39 = v10;
  ++*(_QWORD *)(v10 + v9 + 576);
  NtfsReadFileRecord(a1, v8, 0LL, a6, 0LL, &Bcb, (PVOID *)&v38, v35);
  v11 = *(unsigned int **)v35;
  *(_QWORD *)v34 = *(_QWORD *)v35;
  if ( NtfsFindInFileRecord(a1, 0LL, *(unsigned int **)v35, (unsigned __int64 *)v34, 0x20u, 0LL, 0, 0LL, 0, (__int64)a6) )
  {
    ++*(_QWORD *)(v10 + v9 + 584);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      AccessStatus = -1073741792;
      goto LABEL_73;
    }
    v13 = 216806LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225504LL, v13);
    goto LABEL_5;
  }
  if ( *v11 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217210, v12, (__int64)a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x2140003507ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217210LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217210LL);
  }
  v14 = v11[4];
  if ( v14 != 72 && v14 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216826, v12, (__int64)a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x21200034EFALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216826LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 216826LL);
  }
  v15 = (char *)v11 + *((unsigned __int16 *)v11 + 10);
  v36 = v15;
  if ( a5 == 70 && (*((_DWORD *)v15 + 8) & 0x40000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_5;
    v13 = 216841LL;
    goto LABEL_4;
  }
  *(_QWORD *)a3 = *(_QWORD *)a6;
  *(_QWORD *)(a3 + 16) = *((_QWORD *)v15 + 3);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)v15;
  *(_QWORD *)(a3 + 24) = *((_QWORD *)v15 + 1);
  *(_QWORD *)(a3 + 32) = *((_QWORD *)v15 + 2);
  v16 = *((_DWORD *)v15 + 8);
  *(_DWORD *)(a3 + 56) = v16;
  v17 = v38[11];
  if ( (v17 & 2) != 0 || (v17 & 8) != 0 )
  {
    v41 = 1;
    v18 = v16 | 0x10;
  }
  else
  {
    v41 = 0;
    v18 = v16 & 0xFFFFFFEF;
  }
  *(_DWORD *)(a3 + 56) = v18;
  if ( !v18 )
    *(_DWORD *)(a3 + 56) = 128;
  *(_DWORD *)(a3 + 64) = 0;
  v19 = NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v34, 0x30u, 0LL, 0, 0LL, 0, (__int64)a6);
  v21 = *(_QWORD *)v34;
  while ( v19 )
  {
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v21 + 20) + v21 + 65) & 3) != 2 || (unsigned int)*a6 < 0x10 )
      ++*(_DWORD *)(a3 + 64);
    v11 = (unsigned int *)v21;
    *(_QWORD *)v35 = v21;
    v21 += *(unsigned int *)(v21 + 4);
    *(_QWORD *)v34 = v21;
    if ( *(_DWORD *)v21 != 48 )
      v19 = 0;
    if ( !*(_DWORD *)(v21 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216959, v20, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x21700034F7FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216959LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 216959LL);
    }
  }
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  if ( v41 )
  {
    if ( NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v34, 0xA0u, 0LL, 0, 0LL, 0, (__int64)a6) )
    {
      v26 = *(_QWORD *)v34;
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(*(_QWORD *)v34 + 40LL);
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v26 + 48);
    }
  }
  else
  {
    v22 = NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v34, 0x80u, 0LL, 0, 0LL, 0, (__int64)a6);
    v24 = *(_QWORD *)v34;
    while ( v22 )
    {
      if ( !*(_BYTE *)(v24 + 9) )
      {
        if ( *(_BYTE *)(v24 + 8) )
        {
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v24 + 40);
          *(_QWORD *)(a3 + 48) = *(_QWORD *)(v24 + 48);
        }
        else
        {
          v25 = *(unsigned int *)(v24 + 16);
          *(_QWORD *)(a3 + 40) = v25;
          *(_QWORD *)(a3 + 48) = v25;
          *(_DWORD *)(a3 + 40) = (v25 + 7) & 0xFFFFFFF8;
        }
        if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v24 + 64);
        break;
      }
      v11 = (unsigned int *)v24;
      *(_QWORD *)v35 = v24;
      v24 += *(unsigned int *)(v24 + 4);
      *(_QWORD *)v34 = v24;
      if ( *(_DWORD *)v24 != 128 )
        v22 = 0;
      if ( !*(_DWORD *)(v24 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217046, v23, (__int64)a6, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x21800034FD6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217046LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217046LL);
      }
    }
  }
  v27 = v36;
  if ( (*((_DWORD *)v36 + 8) & 0x400) != 0 )
  {
    if ( !NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v34, 0xC0u, 0LL, 0, 0LL, 0, (__int64)a6) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217108, v28, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v34, (_LIST_ENTRY *)0x21900035014LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217108LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217108LL);
    }
    v29 = *(_QWORD *)v34;
    *(_QWORD *)v35 = *(_QWORD *)v34;
    if ( *(_BYTE *)(*(_QWORD *)v34 + 8LL) )
    {
      ++*(_QWORD *)(v39 + v9 + 592);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_5;
      v13 = 217151LL;
      goto LABEL_4;
    }
    if ( *(_DWORD *)(*(_QWORD *)v34 + 16LL) > 0x4000u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217133, v28, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v29, (_LIST_ENTRY *)0x21A0003502DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217133LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217133LL);
    }
    *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(_QWORD *)v34 + *(unsigned __int16 *)(*(_QWORD *)v34 + 20LL));
    v27 = v36;
  }
  else
  {
    *(_DWORD *)(a3 + 60) = 0;
  }
  v30 = NtfsCacheSharedSecurityBySecurityId(a1, v40, *((_DWORD *)v27 + 13));
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( !SeAccessCheck(
          (PSECURITY_DESCRIPTOR)(v30 + 28),
          a2,
          0,
          0x2000000u,
          0,
          0LL,
          GenericMapping,
          1,
          (PACCESS_MASK)(a3 + 68),
          &AccessStatus) )
    *(_DWORD *)(a3 + 68) = 0;
  AccessStatus = 0;
  if ( a5 == 68 )
  {
    *a4 = 72;
  }
  else
  {
    *(_QWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    if ( (*((_DWORD *)v27 + 10) & 1) != 0 )
      *(_DWORD *)(a3 + 72) |= 0x10u;
    *a4 = 96;
  }
LABEL_73:
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)AccessStatus;
}
