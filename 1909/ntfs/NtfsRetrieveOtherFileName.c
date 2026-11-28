/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00DADC0
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00D9630 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReinitializeIndexContext @ 0x1C00DAC60 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00DE4C0 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00E0820 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00E0CC0 (NtfsCheckFileRecord.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D4CAC (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 *v8; // rsi
  __int64 v9; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int8 v13; // r12
  _QWORD *v14; // rbx
  __int64 v15; // rax
  bool v16; // cc
  __int16 v17; // di
  __int64 v18; // rcx
  int v20; // r9d
  _QWORD *v21; // rax
  __int64 v22; // rcx
  int v23; // edx
  char *v24; // rbx
  char *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rsi
  BOOLEAN v28; // r14
  __int16 v29; // cx
  int v30; // [rsp+20h] [rbp-D1h]
  int v31[2]; // [rsp+40h] [rbp-B1h]
  __int64 v32; // [rsp+48h] [rbp-A9h] BYREF
  PVOID v33; // [rsp+50h] [rbp-A1h] BYREF
  __int64 *v34; // [rsp+58h] [rbp-99h]
  __int64 v35; // [rsp+60h] [rbp-91h]
  __int64 v36; // [rsp+68h] [rbp-89h]
  _BYTE *v37; // [rsp+70h] [rbp-81h]
  _QWORD Buffer[3]; // [rsp+78h] [rbp-79h] BYREF
  int v39[18]; // [rsp+90h] [rbp-61h] BYREF

  v8 = a3;
  v36 = a2;
  v9 = a1;
  v34 = a3;
  v35 = a1;
  v37 = a7;
  memset(v39, 0, sizeof(v39));
  v11 = v8[22];
  *a7 = 0;
  *(_QWORD *)v31 = v11;
  if ( a4 == *(_QWORD *)(a2 + 168) && (*(_WORD *)(a4 + 12) & 0x4000) != 0 )
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  v12 = *(_QWORD *)(a2 + 136);
  v13 = ~*(_BYTE *)(a4 + 81);
  v14 = *(_QWORD **)(v12 + 104);
  if ( !*v14
    && v14 != *(_QWORD **)(v12 + 96)
    && !(unsigned __int8)ReadIndexBuffer(v9, (__int64)v8, v12, *(PVOID **)(v12 + 104))
    || (v15 = v14[2] + *(unsigned int *)v14[2], (*(_BYTE *)(v15 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( v8[3] <= 0x10000 )
      goto LABEL_8;
    Buffer[0] = 0LL;
    Buffer[1] = 0LL;
    NtfsReadMftRecord(v9, v31[0], a4, 0, v30, 0, (PVOID *)(a5 + 16), &v33);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      Buffer[0] = *(_QWORD *)a4;
      ExAcquirePushLockSharedEx(*(_QWORD *)v31 + 648LL, 0LL);
      *(_WORD *)(a5 + 330) |= 1u;
      v21 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v31 + 1336LL), Buffer);
      if ( v21 )
      {
        v27 = v21[1];
        v28 = NtfsAcquireResourceShared(v22, v27, 0);
        if ( v28 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 28));
          *(_QWORD *)(a5 + 352) = v27;
        }
        ExReleasePushLockEx(*(_QWORD *)v31 + 648LL, 0LL);
        v29 = *(_WORD *)(a5 + 330) & 0xFFFE;
        *(_WORD *)(a5 + 330) = v29;
        if ( !v28 )
        {
          if ( !a6 )
          {
            *(_QWORD *)(v36 + 176) = *(_QWORD *)a4;
            *v37 = 1;
            return 0LL;
          }
          v8 = v34;
          v9 = v35;
          goto LABEL_51;
        }
        v8 = v34;
        v9 = v35;
      }
    }
    v23 = (int)v33;
    if ( (*((_BYTE *)v33 + 22) & 1) == 0 || *((_QWORD *)v33 + 4) || *((_WORD *)v33 + 8) != *(_WORD *)(a4 + 6) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)v31 + 648LL, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(v9, v23, 1314232, v20, (__int64)v8, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
      NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x14A00140DB8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 1314232LL);
      NtfsRaiseStatusInternal(v9, -1073741566, v8[21] + 8, v8[21], 1314232LL);
    }
    if ( !(unsigned __int8)NtfsCheckFileRecord(v9, 0, (__int64)&v32) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)v31 + 648LL, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord(v9, 1, (__int64)&v32);
    }
    v24 = (char *)v33 + *((unsigned __int16 *)v33 + 10);
    v25 = (char *)v33 + *((unsigned int *)v33 + 6);
    if ( v24 < v25 )
    {
      while ( *(_DWORD *)v24 <= 0x30u )
      {
        if ( *(_DWORD *)v24 == 48 )
        {
          v26 = *((unsigned __int16 *)v24 + 10);
          if ( (v24[v26 + 65] & 3 & v13) != 0 )
          {
            if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)v31 + 648LL, 0LL);
              *(_WORD *)(a5 + 330) &= ~1u;
              LOWORD(v26) = *((_WORD *)v24 + 10);
            }
            return &v24[(unsigned __int16)v26];
          }
        }
        v24 += *((unsigned int *)v24 + 1);
        if ( v24 >= v25 )
          break;
      }
    }
    v29 = *(_WORD *)(a5 + 330);
LABEL_51:
    if ( (v29 & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)v31 + 648LL, 0LL);
      *(_WORD *)(a5 + 330) &= ~1u;
    }
    NtfsReinitializeIndexContext(v9, a5);
LABEL_8:
    memset(v39, 0, sizeof(v39));
    v16 = *(_BYTE *)(a4 + 80) <= 1u;
    HIWORD(v39[16]) = *(_WORD *)(a4 + 82);
    if ( v16 )
    {
      LOWORD(v39[17]) = 42;
      v17 = 4;
      LOBYTE(v39[16]) = 2;
    }
    else
    {
      v17 = 6;
      LOWORD(v39[17]) = *(_WORD *)(a4 + 84);
      HIWORD(v39[17]) = 42;
      LOBYTE(v39[16]) = 3;
    }
    while ( 1 )
    {
      FindFirstIndexEntry(v9, (int)v8, (int)v39, a5);
      if ( (unsigned __int8)FindNextIndexEntry(v9, (__int64)v8, 1, a5, 0, 0LL) )
        break;
LABEL_13:
      if ( HIWORD(v39[16]) == 42 && v17 == 2 )
        return 0LL;
      NtfsReinitializeIndexContext(v9, a5);
      HIWORD(v39[16]) = 42;
      v17 = 2;
      LOBYTE(v39[16]) = 1;
    }
    while ( 1 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
      if ( *(_DWORD *)v18 == *(_DWORD *)a4 && (*(_BYTE *)(v18 + 81) & 3 & v13) != 0 )
        return (char *)(v18 + 16);
      if ( !(unsigned __int8)FindNextIndexEntry(v9, (__int64)v8, 1, a5, 1, 0LL) )
        goto LABEL_13;
    }
  }
  while ( *(_DWORD *)v15 != *(_DWORD *)a4 || (*(_BYTE *)(v15 + 81) & 3 & v13) == 0 )
  {
    v15 += *(unsigned __int16 *)(v15 + 8);
    if ( (*(_BYTE *)(v15 + 12) & 2) != 0 )
      goto LABEL_7;
  }
  return (char *)(v15 + 16);
}
