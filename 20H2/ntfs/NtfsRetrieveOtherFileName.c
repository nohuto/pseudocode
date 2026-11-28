/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00E1920
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014DFF8 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C000649C (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     FindFirstIndexEntry @ 0x1C00DAD20 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00DB3B0 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00DD780 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DDC20 (NtfsCheckFileRecord.c)
 *     FindNextIndexEntry @ 0x1C00E14E0 (FindNextIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C0104224 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FE9B4 (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        LARGE_INTEGER **a8)
{
  __int64 *v9; // r15
  _DWORD *v10; // r12
  LARGE_INTEGER v12; // rdx
  LARGE_INTEGER *v13; // r14
  unsigned __int8 v14; // r8
  _QWORD *QuadPart; // rbx
  __int64 v16; // rax
  bool v17; // cc
  __int16 v18; // r14
  __int64 v19; // r8
  __int64 v20; // rcx
  int v22; // r9d
  _QWORD *v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // r8
  LARGE_INTEGER v27; // r14
  char *v28; // rbx
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r15
  BOOLEAN v32; // r12
  __int16 v33; // cx
  char IndexBuffer; // al
  int v35; // [rsp+20h] [rbp-D1h]
  unsigned __int16 v36; // [rsp+40h] [rbp-B1h]
  int v37[2]; // [rsp+48h] [rbp-A9h]
  __int64 v38; // [rsp+50h] [rbp-A1h] BYREF
  PVOID v39; // [rsp+58h] [rbp-99h] BYREF
  __int64 *v40; // [rsp+60h] [rbp-91h]
  _DWORD *v41; // [rsp+68h] [rbp-89h]
  __int64 v42; // [rsp+70h] [rbp-81h]
  _BYTE *v43; // [rsp+78h] [rbp-79h]
  __int128 Buffer; // [rsp+80h] [rbp-71h] BYREF
  int v45[20]; // [rsp+90h] [rbp-61h] BYREF

  v9 = a3;
  v10 = a1;
  v42 = a2;
  v40 = a3;
  v41 = a1;
  v43 = a7;
  memset(v45, 0, 0x48uLL);
  v12.QuadPart = v9[22];
  *a7 = 0;
  *(LARGE_INTEGER *)v37 = v12;
  if ( a4 == *(_QWORD *)(a2 + 168) && (*(_WORD *)(a4 + 12) & 0x4000) != 0 )
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  v13 = *(LARGE_INTEGER **)(a2 + 136);
  v14 = ~*(_BYTE *)(a4 + 81);
  v36 = ~*(unsigned __int8 *)(a4 + 81);
  QuadPart = (_QWORD *)v13[13].QuadPart;
  if ( !*QuadPart && QuadPart != (_QWORD *)v13[12].QuadPart )
  {
    IndexBuffer = ReadIndexBuffer((__int64)v10, (__int64)v9, 0LL, 5, (__int64)v13, v13[13]);
    v12 = *(LARGE_INTEGER *)v37;
    if ( !IndexBuffer )
    {
LABEL_8:
      if ( v9[3] <= 0x10000 )
        goto LABEL_9;
      v39 = 0LL;
      Buffer = 0LL;
      NtfsReadMftRecord((__int64)v10, v12, (_QWORD *)a4, 0LL, v35, 0, (PVOID *)(a5 + 16), &v39);
      if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
      {
        *(_QWORD *)&Buffer = *(_QWORD *)a4;
        ExAcquirePushLockSharedEx(*(_QWORD *)v37 + 656LL, 0LL);
        *(_WORD *)(a5 + 330) |= 1u;
        v23 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v37 + 1344LL), &Buffer);
        if ( v23 )
        {
          v31 = v23[1];
          v32 = NtfsAcquireResourceShared(v24, v31, 0);
          if ( v32 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v31 + 28));
            *(_QWORD *)(a5 + 352) = v31;
          }
          ExReleasePushLockEx(*(_QWORD *)v37 + 656LL, 0LL);
          v33 = *(_WORD *)(a5 + 330) & 0xFFFE;
          *(_WORD *)(a5 + 330) = v33;
          if ( !v32 )
          {
            if ( !a6 )
            {
              *(_QWORD *)(v42 + 176) = *(_QWORD *)a4;
              *v43 = 1;
              return 0LL;
            }
            v9 = v40;
            v10 = v41;
            v27 = *(LARGE_INTEGER *)v37;
            goto LABEL_58;
          }
          v9 = v40;
          v10 = v41;
        }
      }
      v25 = (int)v39;
      LODWORD(v38) = 0;
      if ( (*((_BYTE *)v39 + 22) & 1) == 0 || *((_QWORD *)v39 + 4) || *((_WORD *)v39 + 8) != *(_WORD *)(a4 + 6) )
      {
        if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)v37 + 656LL, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
        }
        NtfsAttachCorruption_IndexEntry((int)v10, v25, 1314266, v22, (int)v9, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
        NtfsAttachRepairInfoPriv((__int64)v10, 0, 0LL, (_LIST_ENTRY *)0x14A00140DDALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v10, 3221225730LL, 1314266LL);
        NtfsRaiseStatusInternal((__int64)v10, -1073741566, v9[21] + 8, v9[21], 1314266LL);
      }
      v27 = *(LARGE_INTEGER *)v37;
      if ( !NtfsCheckFileRecord((__int64)v10, (__int64)v39, a4, 0LL, 0, &v38) )
      {
        if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)v37 + 656LL, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
        }
        NtfsCheckFileRecord((__int64)v10, (__int64)v39, a4, 0LL, 1, &v38);
      }
      v28 = (char *)v39 + *((unsigned __int16 *)v39 + 10);
      v29 = (char *)v39 + *((unsigned int *)v39 + 6);
      if ( v28 < v29 )
      {
        v26 = v36;
        while ( *(_DWORD *)v28 <= 0x30u )
        {
          if ( *(_DWORD *)v28 == 48 )
          {
            v30 = *((unsigned __int16 *)v28 + 10);
            if ( (v28[v30 + 65] & 3 & (unsigned __int8)v36) != 0 )
            {
              if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)v37 + 656LL, 0LL);
                *(_WORD *)(a5 + 330) &= ~1u;
                LOWORD(v30) = *((_WORD *)v28 + 10);
              }
              return &v28[(unsigned __int16)v30];
            }
          }
          v28 += *((unsigned int *)v28 + 1);
          if ( v28 >= v29 )
            break;
        }
      }
      v33 = *(_WORD *)(a5 + 330);
LABEL_58:
      if ( (v33 & 1) != 0 )
      {
        ExReleasePushLockEx(v27.QuadPart + 656, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsReinitializeIndexContext(v10, a5, v26);
LABEL_9:
      v17 = *(_BYTE *)(a4 + 80) <= 1u;
      HIWORD(v45[16]) = *(_WORD *)(a4 + 82);
      if ( v17 )
      {
        LOWORD(v45[17]) = 42;
        v18 = 4;
        LOBYTE(v45[16]) = 2;
      }
      else
      {
        v18 = 6;
        LOWORD(v45[17]) = *(_WORD *)(a4 + 84);
        HIWORD(v45[17]) = 42;
        LOBYTE(v45[16]) = 3;
      }
      while ( 1 )
      {
        FindFirstIndexEntry(v10, (__int64)v9, (__int64)v45, a5);
        if ( FindNextIndexEntry((__int64)v10, (__int64)v9, (__int64)v45, 1, 1u, a5, 0, 0LL) )
          break;
LABEL_67:
        if ( HIWORD(v45[16]) == 42 && v18 == 2 )
          return 0LL;
        NtfsReinitializeIndexContext(v10, a5, v19);
        HIWORD(v45[16]) = 42;
        v18 = 2;
        LOBYTE(v45[16]) = 1;
      }
      while ( 1 )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
        if ( *(_DWORD *)v20 == *(_DWORD *)a4 && (*(_BYTE *)(v20 + 81) & 3 & (unsigned __int8)v36) != 0 )
          break;
        if ( !FindNextIndexEntry((__int64)v10, (__int64)v9, (__int64)v45, 1, 1u, a5, 1, 0LL) )
          goto LABEL_67;
      }
      if ( a8 )
      {
        *a8 = (LARGE_INTEGER *)a5;
        a8[1] = (LARGE_INTEGER *)v20;
      }
      return (char *)(v20 + 16);
    }
    v14 = v36;
  }
  v16 = QuadPart[2] + *(unsigned int *)QuadPart[2];
  if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    goto LABEL_8;
  while ( *(_DWORD *)v16 != *(_DWORD *)a4 || (*(_BYTE *)(v16 + 81) & 3 & v14) == 0 )
  {
    v16 += *(unsigned __int16 *)(v16 + 8);
    if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    {
      v12 = *(LARGE_INTEGER *)v37;
      goto LABEL_8;
    }
  }
  if ( a8 )
  {
    *a8 = v13;
    a8[1] = (LARGE_INTEGER *)v16;
  }
  return (char *)(v16 + 16);
}
