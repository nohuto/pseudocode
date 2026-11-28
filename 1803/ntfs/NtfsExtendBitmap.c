/*
 * XREFs of NtfsExtendBitmap @ 0x1C0138FE0
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C015A85C (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCheckRecordStackUsage @ 0x1C01198F0 (NtfsCheckRecordStackUsage.c)
 */

__int64 __fastcall NtfsExtendBitmap(
        __int64 a1,
        struct _CC_FILE_SIZES *a2,
        __int64 a3,
        __int64 a4,
        DWORD *a5,
        PVOID *a6)
{
  unsigned int v6; // esi
  LARGE_INTEGER FileSize; // r14
  unsigned int v11; // r8d
  int v12; // ecx
  unsigned int v13; // ebp
  DWORD LowPart; // eax
  unsigned int v15; // ebx
  DWORD v16; // r13d
  DWORD v17; // r14d
  DWORD v18; // ecx
  _FILE_OBJECT *v19; // rcx
  LARGE_INTEGER v20; // rbx
  LARGE_INTEGER v21; // r12
  DWORD v22; // ebp
  DWORD i; // r9d
  __int64 v24; // rax
  DWORD v25; // r9d
  __int64 result; // rax
  int v27; // eax
  LARGE_INTEGER ValidDataLength; // rbx
  DWORD v29; // edx
  signed __int64 QuadPart; // rcx
  bool v31; // zf
  signed __int64 v32; // rsi
  signed __int64 v33; // rcx
  bool v34; // zf
  signed __int64 v35; // rsi
  _BYTE *v36; // [rsp+70h] [rbp-48h] BYREF
  int v37; // [rsp+C8h] [rbp+10h]
  unsigned int v38; // [rsp+D0h] [rbp+18h]

  v6 = -64;
  FileSize = a2[7].FileSize;
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 270060LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 270060LL);
  }
  NtfsSnapshotScb(a1, (__int64)a2);
  v11 = *(_DWORD *)(a3 + 16);
  v38 = v11;
  v37 = (v11 >> 3) & 0xFFF;
  if ( v11 > 0xFFFF7FC0 )
  {
    *(_DWORD *)(a3 + 20) = -64;
    v12 = -64;
  }
  else
  {
    *(_DWORD *)(a3 + 20) += 0x8000;
    v6 = v11 + 0x8000;
    v12 = *(_DWORD *)(a3 + 20);
  }
  *(_DWORD *)(a3 + 16) = v6;
  v13 = v6 >> 3;
  if ( (((v11 >> 3) ^ ((v6 >> 3) - 1)) & 0xFFFC0000) != 0 )
  {
    v27 = 8 * (v13 & 0x3FFFF);
    *(_DWORD *)(a3 + 16) = v6 - v27;
    v13 &= 0xFFFC0000;
    *(_DWORD *)(a3 + 20) = v12 - v27;
  }
  LowPart = a2[1].AllocationSize.LowPart;
  if ( LowPart < v13 )
  {
    v15 = (*(_DWORD *)(FileSize.QuadPart + 472) + ((v13 + 4095) & 0xFFFFF000) - LowPart) >> *(_DWORD *)(FileSize.QuadPart + 480);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      a2[11].AllocationSize.QuadPart,
      (__int64)a2,
      (a2[1].AllocationSize.QuadPart + *(unsigned int *)(FileSize.QuadPart + 472)) >> *(_BYTE *)(FileSize.QuadPart + 480),
      v15,
      0,
      0LL);
  }
  v16 = a2[1].FileSize.LowPart;
  v17 = v13 - v16;
  if ( !*(_DWORD *)(a1 + 24) )
    NtfsWriteLog(a1, (__int64)a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  v18 = a2[7].ValidDataLength.LowPart;
  if ( (v18 & 0x20000) != 0 )
  {
    ValidDataLength.QuadPart = v13;
    if ( a2[1].FileSize.QuadPart < v13 )
    {
      if ( v13 >= a2[18].ValidDataLength.QuadPart )
        ValidDataLength = a2[18].ValidDataLength;
      if ( ValidDataLength.QuadPart > a2[1].ValidDataLength.QuadPart )
      {
        if ( (v18 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270203LL);
        v29 = a2[7].ValidDataLength.LowPart;
        if ( (v29 & 0x20000) == 0 )
          goto LABEL_48;
        QuadPart = a2[18].ValidDataLength.QuadPart;
        if ( QuadPart >= ValidDataLength.QuadPart )
        {
          if ( a2[1].ValidDataLength.QuadPart <= ValidDataLength.QuadPart )
          {
LABEL_48:
            a2[1].ValidDataLength = ValidDataLength;
            goto LABEL_11;
          }
          if ( *(_QWORD *)(a2[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v32 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < QuadPart )
            {
              if ( (v29 & 0x200) != 0 && QuadPart != v32 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270203LL);
              a2[18].ValidDataLength.QuadPart = v32;
            }
            goto LABEL_48;
          }
          if ( (v29 & 0x200) == 0 )
          {
LABEL_47:
            a2[18].ValidDataLength = ValidDataLength;
            goto LABEL_48;
          }
          v31 = QuadPart == ValidDataLength.QuadPart;
        }
        else
        {
          v31 = (a2[7].ValidDataLength.LowPart & 0x200) == 0;
        }
        if ( !v31 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270203LL);
        goto LABEL_47;
      }
    }
  }
LABEL_11:
  v19 = (_FILE_OBJECT *)a2[11].AllocationSize.QuadPart;
  v20.QuadPart = v13;
  a2[1].FileSize.QuadPart = v13;
  NtfsSetCcFileSizes(v19, (__int64)a2, a2 + 1);
  v21.QuadPart = v16 - v37;
  v22 = v17 + v37;
  NtfsPinStream(a1, (__int64)a2, v21, v17 + v37, a6, (PVOID *)&v36);
  for ( i = 0; i < v17; *(_DWORD *)&v36[v24] = *(_DWORD *)&v36[v24] )
  {
    v24 = i + v37;
    i += 4096;
  }
  v36[v22 - 1] = v36[v22 - 1];
  CcSetDirtyPinnedData(*a6, 0LL);
  if ( (a2[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270255LL);
  v25 = a2[7].ValidDataLength.LowPart;
  if ( (v25 & 0x20000) != 0 )
  {
    v33 = a2[18].ValidDataLength.QuadPart;
    if ( v33 >= v20.QuadPart )
    {
      if ( a2[1].ValidDataLength.QuadPart <= v20.QuadPart )
        goto LABEL_17;
      if ( *(_QWORD *)(a2[11].FileSize.QuadPart + 16) )
      {
        v35 = (v20.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v35 < v33 )
        {
          if ( (v25 & 0x200) != 0 && v33 != v35 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270255LL);
          a2[18].ValidDataLength.QuadPart = v35;
        }
        goto LABEL_17;
      }
      if ( (v25 & 0x200) == 0 )
      {
LABEL_64:
        a2[18].ValidDataLength = v20;
        goto LABEL_17;
      }
      v34 = v33 == v20.QuadPart;
    }
    else
    {
      v34 = (a2[7].ValidDataLength.LowPart & 0x200) == 0;
    }
    if ( !v34 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270255LL);
    goto LABEL_64;
  }
LABEL_17:
  a2[1].ValidDataLength = v20;
  NtfsWriteFileSizes(a1, (__int64)a2, 0LL, 1, 1, 1);
  *(_DWORD *)a4 = 8 * v22;
  *(_QWORD *)(a4 + 8) = v36;
  result = v38;
  *a5 = v21.LowPart;
  return result;
}
