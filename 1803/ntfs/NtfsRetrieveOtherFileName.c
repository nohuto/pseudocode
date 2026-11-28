/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00D1630
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00D7400 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00D7880 (NtfsCheckFileRecord.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D6F4 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v11; // rbp
  __int64 v12; // rax
  _QWORD *v13; // rbx
  unsigned __int8 v14; // r14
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
  BOOLEAN v28; // bp
  __int16 v29; // cx
  int v30; // [rsp+20h] [rbp-108h]
  __int64 v31; // [rsp+48h] [rbp-E0h] BYREF
  PVOID v32; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-D0h]
  __int64 v34; // [rsp+60h] [rbp-C8h]
  _BYTE *v35; // [rsp+68h] [rbp-C0h]
  __int64 Buffer; // [rsp+70h] [rbp-B8h] BYREF
  int v37[18]; // [rsp+80h] [rbp-A8h] BYREF

  v8 = *(_QWORD *)(a3 + 176);
  v9 = a3;
  v33 = a3;
  v11 = a1;
  *a7 = 0;
  v34 = a1;
  v35 = a7;
  if ( a4 == (__int64 *)a2[21] && (*((_WORD *)a4 + 6) & 0x4000) != 0 )
    return (char *)a4 + *((unsigned __int16 *)a4 + 4);
  v12 = a2[17];
  v13 = *(_QWORD **)(v12 + 104);
  v14 = ~*((_BYTE *)a4 + 81) & 3;
  if ( !*v13 && v13 != *(_QWORD **)(v12 + 96) && !(unsigned __int8)ReadIndexBuffer(a1, a3, v12, *(PVOID **)(v12 + 104))
    || (v15 = v13[2] + *(unsigned int *)v13[2], (*(_BYTE *)(v15 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( *(__int64 *)(v9 + 24) <= 0x10000 )
      goto LABEL_8;
    NtfsReadMftRecord(v11, v8, (int)a4, 0, v30, 0, (PVOID *)(a5 + 16), &v32);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      Buffer = *a4;
      ExAcquirePushLockSharedEx(v8 + 640, 0LL);
      *(_WORD *)(a5 + 330) |= 1u;
      v21 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 1328), &Buffer);
      if ( v21 )
      {
        v27 = v21[1];
        v28 = NtfsAcquireResourceShared(v22, v27, 0);
        if ( v28 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 28));
          *(_QWORD *)(a5 + 352) = v27;
        }
        ExReleasePushLockEx(v8 + 640, 0LL);
        v29 = *(_WORD *)(a5 + 330) & 0xFFFE;
        *(_WORD *)(a5 + 330) = v29;
        if ( !v28 )
        {
          if ( !a6 )
          {
            a2[22] = *a4;
            *v35 = 1;
            return 0LL;
          }
          v9 = v33;
          v11 = v34;
          goto LABEL_51;
        }
        v9 = v33;
        v11 = v34;
      }
    }
    v23 = (int)v32;
    if ( (*((_BYTE *)v32 + 22) & 1) == 0 || *((_QWORD *)v32 + 4) || *((_WORD *)v32 + 8) != *((_WORD *)a4 + 3) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v8 + 640, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(v11, v23, 1314230, v20, v9, *((_WORD *)a4 + 5), a4 + 2);
      NtfsAttachRepairInfoPriv(v11, 0, 0LL, (_LIST_ENTRY *)0x14A00140DB6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v11, 3221225730LL, 1314230LL);
      NtfsRaiseStatusInternal(v11, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1314230LL);
    }
    if ( !(unsigned __int8)NtfsCheckFileRecord(v11, 0, (__int64)&v31) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v8 + 640, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord(v11, 1, (__int64)&v31);
    }
    v24 = (char *)v32 + *((unsigned __int16 *)v32 + 10);
    v25 = (char *)v32 + *((unsigned int *)v32 + 6);
    if ( v24 < v25 )
    {
      while ( *(_DWORD *)v24 <= 0x30u )
      {
        if ( *(_DWORD *)v24 == 48 )
        {
          v26 = *((unsigned __int16 *)v24 + 10);
          if ( (v14 & (unsigned __int8)v24[v26 + 65]) != 0 )
          {
            if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
            {
              ExReleasePushLockEx(v8 + 640, 0LL);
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
      ExReleasePushLockEx(v8 + 640, 0LL);
      *(_WORD *)(a5 + 330) &= ~1u;
    }
    NtfsReinitializeIndexContext(v11, a5);
LABEL_8:
    memset(v37, 0, sizeof(v37));
    v16 = *((_BYTE *)a4 + 80) <= 1u;
    HIWORD(v37[16]) = *((_WORD *)a4 + 41);
    if ( v16 )
    {
      LOWORD(v37[17]) = 42;
      v17 = 4;
      LOBYTE(v37[16]) = 2;
    }
    else
    {
      v17 = 6;
      LOWORD(v37[17]) = *((_WORD *)a4 + 42);
      HIWORD(v37[17]) = 42;
      LOBYTE(v37[16]) = 3;
    }
    while ( 1 )
    {
      FindFirstIndexEntry(v11, v9, (int)v37, a5);
      if ( (unsigned __int8)FindNextIndexEntry(v11, v9, 1, a5, 0, 0LL) )
        break;
LABEL_60:
      if ( HIWORD(v37[16]) == 42 && v17 == 2 )
        return 0LL;
      NtfsReinitializeIndexContext(v11, a5);
      HIWORD(v37[16]) = 42;
      v17 = 2;
      LOBYTE(v37[16]) = 1;
    }
    while ( 1 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
      if ( *(_DWORD *)v18 == *(_DWORD *)a4 && (v14 & *(_BYTE *)(v18 + 81)) != 0 )
        return (char *)(v18 + 16);
      if ( !(unsigned __int8)FindNextIndexEntry(v11, v9, 1, a5, 1, 0LL) )
        goto LABEL_60;
    }
  }
  while ( *(_DWORD *)v15 != *(_DWORD *)a4 || (v14 & *(_BYTE *)(v15 + 81)) == 0 )
  {
    v15 += *(unsigned __int16 *)(v15 + 8);
    if ( (*(_BYTE *)(v15 + 12) & 2) != 0 )
      goto LABEL_7;
  }
  return (char *)(v15 + 16);
}
