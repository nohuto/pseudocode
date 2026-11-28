/*
 * XREFs of NtfsInitializeStorageReserve @ 0x1C017BB08
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F71C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F9E4 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002FA08 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C0135A4C (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 */

void __fastcall NtfsInitializeStorageReserve(__int64 a1, __int64 a2)
{
  char v4; // r13
  char v5; // di
  UCHAR *PoolWithTag; // r14
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned __int16 v12; // ax
  ULONG v13; // eax
  unsigned __int8 v14; // r8
  unsigned __int16 v15; // r10
  unsigned __int16 v16; // r11
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // ax
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  unsigned __int16 *v21; // rcx
  _BYTE *v22; // r13
  unsigned __int8 *v23; // r9
  unsigned int v24; // ebx
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // cx
  char v27; // al
  __int64 v28; // rcx
  PVOID v29; // rcx
  size_t Size; // [rsp+38h] [rbp-120h]
  PVOID Bcb; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 *v32; // [rsp+60h] [rbp-F8h] BYREF
  void *Src; // [rsp+68h] [rbp-F0h]
  int v34; // [rsp+70h] [rbp-E8h]
  unsigned int v35; // [rsp+74h] [rbp-E4h]
  void *v36; // [rsp+78h] [rbp-E0h]
  UCHAR *v37; // [rsp+80h] [rbp-D8h]
  unsigned __int8 *v38; // [rsp+88h] [rbp-D0h]
  _BYTE *v39; // [rsp+90h] [rbp-C8h]
  void *v40; // [rsp+98h] [rbp-C0h]
  unsigned __int8 *v41; // [rsp+A0h] [rbp-B8h]
  void *v42; // [rsp+A8h] [rbp-B0h]
  __int64 v43; // [rsp+B0h] [rbp-A8h]
  __int64 v44[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned int v45; // [rsp+170h] [rbp+18h] BYREF
  int v46; // [rsp+178h] [rbp+20h]

  Bcb = 0LL;
  v4 = 0;
  v5 = 1;
  v32 = 0LL;
  PoolWithTag = 0LL;
  v37 = 0LL;
  v43 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  v7 = v43;
  memset(v44, 0, 0x58uLL);
  NtfsAcquireExclusiveStorageReserveTable(v8, a2, 0);
  NtfsAcquireExclusiveFcb(a1, v43, 0LL, 0);
  NtfsAcquireExclusiveStorageReserveAllocation(v9, a2);
  if ( !NtfsLookupInFileRecord(
          a1,
          v7,
          (_DWORD *)(v7 + 8),
          128,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v44) )
    goto LABEL_50;
  NtfsMapAttributeValue(a1, v43, (PVOID *)&v32, &v45, &Bcb, v44);
  v4 = 1;
  v11 = v45;
  v10 = 7LL;
  if ( v45 <= 7 || (v12 = v32[2], v12 < 7u) || v12 > v45 || !*((_BYTE *)v32 + 6) )
    v5 = 0;
  if ( v5 )
  {
    v13 = RtlComputeCrc32(0, (PUCHAR)v32 + 6, v32[2] - 6);
    if ( *(_DWORD *)v32 != v13 )
      v5 = 0;
    if ( v5 )
    {
      if ( *((_BYTE *)v32 + 6) != 1 )
        goto LABEL_50;
      v14 = *((_BYTE *)v32 + 7);
      if ( v14 > 0xFu )
        goto LABEL_36;
      v15 = v32[4];
      if ( v15 < 0x10u )
        goto LABEL_36;
      v16 = v32[2];
      if ( v15 > v16 )
        goto LABEL_36;
      v17 = v32[5];
      if ( v17 < 0xCu )
        goto LABEL_36;
      v10 = v17;
      if ( v17 != ((v17 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
        goto LABEL_36;
      v10 = v16 - (unsigned int)v15;
      if ( (v16 - v15) / v17 >= v14
        && (v10 = v15, v15 == ((v15 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL))
        && (v18 = v32[6], v10 = 4LL, v18 >= 4u)
        && (v10 = (v18 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL, v18 == v10)
        && (v10 = v18, (v11 - v16) / v18 >= v14)
        && (v10 = v16, v16 == ((v16 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL)) )
      {
        v46 = 16;
        v45 = (12 * v14 + 23) & 0xFFFFFFF8;
        LODWORD(Src) = v45;
        v35 = v45 + 4 * v14;
        v19 = v35;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v35, 0x7253744Eu);
        v37 = PoolWithTag;
        memset(PoolWithTag, 0, v19);
        *((_WORD *)PoolWithTag + 2) = v45;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = *((_BYTE *)v32 + 7);
        *((_DWORD *)PoolWithTag + 2) = 786448;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = v32[7];
        v20 = 0;
        v21 = v32;
        v22 = (char *)v32 + v32[4];
        v39 = v22;
        Src = (char *)v32 + v32[2];
        v40 = Src;
        v23 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
        v38 = v23;
        v41 = v23;
        v36 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
        v42 = v36;
        v24 = 1;
        v34 = 1;
        while ( v24 <= *((unsigned __int8 *)v21 + 7) )
        {
          if ( *v22 > 0xFu || (unsigned __int8)*v22 <= v20 )
          {
            v5 = 0;
            break;
          }
          v46 = *v23;
          v25 = v21[5];
          if ( v25 >= *((_WORD *)PoolWithTag + 5) )
            v25 = *((_WORD *)PoolWithTag + 5);
          memmove(v23, v22, v25);
          v26 = v32[6];
          if ( v26 >= *((_WORD *)PoolWithTag + 6) )
            v26 = *((_WORD *)PoolWithTag + 6);
          memmove(v36, Src, v26);
          v21 = v32;
          v22 += v32[5];
          v39 = v22;
          Src = (char *)Src + v32[6];
          v40 = Src;
          v23 = &v38[*((unsigned __int16 *)PoolWithTag + 5)];
          v38 = v23;
          v41 = v23;
          v36 = (char *)v36 + *((unsigned __int16 *)PoolWithTag + 6);
          v42 = v36;
          v34 = ++v24;
          v20 = v46;
        }
        *(_DWORD *)PoolWithTag = RtlComputeCrc32(0, PoolWithTag + 6, v45 - 6);
      }
      else
      {
LABEL_36:
        v5 = 0;
      }
    }
  }
  if ( v44[2] )
  {
    v10 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_40;
    CcUnpinData(Bcb);
  }
  else
  {
    v44[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_40:
  v4 = 0;
  if ( v5 )
  {
    *(_DWORD *)(a2 + 9716) = v35;
    *(_QWORD *)(a2 + 9720) = PoolWithTag;
    PoolWithTag = 0LL;
    v37 = 0LL;
    NtfsCalculateVcbStorageReserveFields((_QWORD *)a2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
    *(_QWORD *)(a2 + 328) += *(_QWORD *)(a2 + 10104);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( *(_BYTE *)(v44[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (PVOID *)v44);
        if ( v44[5] )
        {
          LODWORD(Size) = 0;
          v27 = NtfsLookupExternalAttribute(
                  a1,
                  v7,
                  0x80u,
                  (const UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  Size,
                  (__int64)v44);
        }
        else
        {
          v27 = NtfsLookupInFileRecord(
                  a1,
                  v7,
                  0LL,
                  128,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v44);
        }
      }
      while ( v27 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v7, 7, (PVOID *)v44);
    }
  }
LABEL_50:
  NtfsReleaseStorageReserveAllocation(v10, a2);
  NtfsReleaseFcbEx(a1, v7, 0);
  NtfsReleaseStorageReserveTable(v28, a2);
  if ( !v4 )
    goto LABEL_56;
  if ( v44[2] )
  {
    v29 = Bcb;
    if ( !Bcb )
      goto LABEL_56;
    CcUnpinData(Bcb);
  }
  else
  {
    v44[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_56:
  NtfsCleanupAttributeContext((__int64)v29, v44);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
