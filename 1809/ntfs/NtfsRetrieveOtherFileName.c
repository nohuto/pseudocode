/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00BAFF0
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00B9C34 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReinitializeIndexContext @ 0x1C00B9B4C (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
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
  unsigned __int8 v14; // r15
  __int64 v15; // rax
  bool v16; // cc
  __int16 v17; // di
  __int64 v18; // rcx
  int v20; // r9d
  __int64 v21; // rsi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // edx
  char *v25; // rbx
  char *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdi
  BOOLEAN v29; // bp
  __int16 v30; // cx
  char IndexBuffer; // al
  int v32; // [rsp+20h] [rbp-108h]
  __int64 v33; // [rsp+40h] [rbp-E8h] BYREF
  PVOID v34; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-D8h]
  __int64 v36; // [rsp+58h] [rbp-D0h]
  __int64 v37; // [rsp+60h] [rbp-C8h]
  _BYTE *v38; // [rsp+68h] [rbp-C0h]
  __int64 Buffer; // [rsp+70h] [rbp-B8h] BYREF
  int v40[18]; // [rsp+80h] [rbp-A8h] BYREF

  v8 = *(_QWORD *)(a3 + 176);
  v9 = a3;
  v35 = a3;
  v11 = a1;
  *a7 = 0;
  v36 = a1;
  v38 = a7;
  v37 = v8;
  if ( a4 == (__int64 *)a2[21] && (*((_WORD *)a4 + 6) & 0x4000) != 0 )
    return (char *)a4 + *((unsigned __int16 *)a4 + 4);
  v12 = a2[17];
  v13 = *(_QWORD **)(v12 + 104);
  v14 = ~*((_BYTE *)a4 + 81);
  if ( !*v13
    && v13 != *(_QWORD **)(v12 + 96)
    && (IndexBuffer = ReadIndexBuffer(a1, a3, v12, *(PVOID **)(v12 + 104))) == 0
    || (v15 = v13[2] + *(unsigned int *)v13[2], (*(_BYTE *)(v15 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( *(__int64 *)(v9 + 24) <= 0x10000 )
      goto LABEL_8;
    NtfsReadMftRecord(v11, v8, (int)a4, 0, v32, 0, (PVOID *)(a5 + 16), &v34);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      v21 = v8 + 640;
      Buffer = *a4;
      ExAcquirePushLockSharedEx(v8 + 640, 0LL);
      *(_WORD *)(a5 + 330) |= 1u;
      v22 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 1328), &Buffer);
      if ( v22 )
      {
        v28 = v22[1];
        v29 = NtfsAcquireResourceShared(v23, v28, 0);
        if ( v29 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v28 + 28));
          *(_QWORD *)(a5 + 352) = v28;
        }
        ExReleasePushLockEx(v21, 0LL);
        v30 = *(_WORD *)(a5 + 330) & 0xFFFE;
        *(_WORD *)(a5 + 330) = v30;
        if ( !v29 )
        {
          if ( !a6 )
          {
            a2[22] = *a4;
            *v38 = 1;
            return 0LL;
          }
          v9 = v35;
          v11 = v36;
          v8 = v37;
          goto LABEL_53;
        }
        v11 = v36;
        v8 = v37;
      }
      v9 = v35;
    }
    v24 = (int)v34;
    if ( (*((_BYTE *)v34 + 22) & 1) == 0 || *((_QWORD *)v34 + 4) || *((_WORD *)v34 + 8) != *((_WORD *)a4 + 3) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v8 + 640, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(v11, v24, 1314252, v20, v9, *((_WORD *)a4 + 5), a4 + 2);
      NtfsAttachRepairInfoPriv(v11, 0, 0LL, (_LIST_ENTRY *)0x14A00140DCCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v11, 3221225730LL, 1314252LL);
      NtfsRaiseStatusInternal(v11, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1314252LL);
    }
    if ( !(unsigned __int8)NtfsCheckFileRecord(v11, 0, (__int64)&v33) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v8 + 640, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord(v11, 1, (__int64)&v33);
    }
    v25 = (char *)v34 + *((unsigned __int16 *)v34 + 10);
    v26 = (char *)v34 + *((unsigned int *)v34 + 6);
    if ( v25 < v26 )
    {
      while ( *(_DWORD *)v25 <= 0x30u )
      {
        if ( *(_DWORD *)v25 == 48 )
        {
          v27 = *((unsigned __int16 *)v25 + 10);
          if ( (v25[v27 + 65] & 3 & v14) != 0 )
          {
            if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
            {
              ExReleasePushLockEx(v8 + 640, 0LL);
              *(_WORD *)(a5 + 330) &= ~1u;
              LOWORD(v27) = *((_WORD *)v25 + 10);
            }
            return &v25[(unsigned __int16)v27];
          }
        }
        v25 += *((unsigned int *)v25 + 1);
        if ( v25 >= v26 )
          break;
      }
    }
    v30 = *(_WORD *)(a5 + 330);
LABEL_53:
    if ( (v30 & 1) != 0 )
    {
      ExReleasePushLockEx(v8 + 640, 0LL);
      *(_WORD *)(a5 + 330) &= ~1u;
    }
    NtfsReinitializeIndexContext(v11, a5);
LABEL_8:
    memset(v40, 0, sizeof(v40));
    v16 = *((_BYTE *)a4 + 80) <= 1u;
    HIWORD(v40[16]) = *((_WORD *)a4 + 41);
    if ( v16 )
    {
      LOWORD(v40[17]) = 42;
      v17 = 4;
      LOBYTE(v40[16]) = 2;
    }
    else
    {
      v17 = 6;
      LOWORD(v40[17]) = *((_WORD *)a4 + 42);
      HIWORD(v40[17]) = 42;
      LOBYTE(v40[16]) = 3;
    }
    while ( 1 )
    {
      FindFirstIndexEntry(v11, v9, (int)v40, a5);
      if ( (unsigned __int8)FindNextIndexEntry(v11, v9, 1, a5, 0, 0LL) )
        break;
LABEL_62:
      if ( HIWORD(v40[16]) == 42 && v17 == 2 )
        return 0LL;
      NtfsReinitializeIndexContext(v11, a5);
      HIWORD(v40[16]) = 42;
      v17 = 2;
      LOBYTE(v40[16]) = 1;
    }
    while ( 1 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
      if ( *(_DWORD *)v18 == *(_DWORD *)a4 && (*(_BYTE *)(v18 + 81) & 3 & v14) != 0 )
        return (char *)(v18 + 16);
      if ( !(unsigned __int8)FindNextIndexEntry(v11, v9, 1, a5, 1, 0LL) )
        goto LABEL_62;
    }
  }
  while ( *(_DWORD *)v15 != *(_DWORD *)a4 || (*(_BYTE *)(v15 + 81) & 3 & v14) == 0 )
  {
    v15 += *(unsigned __int16 *)(v15 + 8);
    if ( (*(_BYTE *)(v15 + 12) & 2) != 0 )
      goto LABEL_7;
  }
  return (char *)(v15 + 16);
}
