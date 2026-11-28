/*
 * XREFs of NtfsInitializeStorageReserve @ 0x1C0175AA8
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C021C7D8 (NtfsCalculateVcbStorageReserveFields.c)
 */

void __fastcall NtfsInitializeStorageReserve(_QWORD *a1, __int64 a2)
{
  char v4; // r15
  char v5; // di
  UCHAR *PoolWithTag; // rsi
  __int64 v7; // r13
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned __int16 v10; // ax
  ULONG v11; // eax
  unsigned __int8 v12; // r8
  unsigned __int16 v13; // r10
  unsigned __int16 v14; // r11
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // ax
  unsigned int v17; // ebx
  unsigned int v18; // r8d
  __int64 v19; // rcx
  _BYTE *v20; // r15
  unsigned __int8 *v21; // r9
  unsigned int v22; // ebx
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // cx
  char v25; // al
  size_t Size; // [rsp+38h] [rbp-110h]
  PVOID Bcb; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-E8h] BYREF
  void *Src; // [rsp+68h] [rbp-E0h]
  int v30; // [rsp+70h] [rbp-D8h]
  void *v31; // [rsp+78h] [rbp-D0h]
  UCHAR *v32; // [rsp+80h] [rbp-C8h]
  unsigned __int8 *v33; // [rsp+88h] [rbp-C0h]
  _BYTE *v34; // [rsp+90h] [rbp-B8h]
  void *v35; // [rsp+98h] [rbp-B0h]
  unsigned __int8 *v36; // [rsp+A0h] [rbp-A8h]
  void *v37; // [rsp+A8h] [rbp-A0h]
  __int64 v38[19]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+158h] [rbp+10h] BYREF
  int v40; // [rsp+160h] [rbp+18h]
  unsigned int v41; // [rsp+168h] [rbp+20h]

  Bcb = 0LL;
  v4 = 0;
  v5 = 1;
  v28 = 0LL;
  PoolWithTag = 0LL;
  v32 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  memset(v38, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          v7,
          (_DWORD *)(v7 + 8),
          128,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v38) )
    goto LABEL_50;
  NtfsMapAttributeValue((__int64)a1, v7, &v28, &v39, &Bcb, (int **)v38);
  v4 = 1;
  v9 = v39;
  v8 = 7LL;
  if ( v39 <= 7 || (v10 = *(_WORD *)(v28 + 4), v10 < 7u) || v10 > v39 || !*(_BYTE *)(v28 + 6) )
    v5 = 0;
  if ( v5 )
  {
    v11 = RtlComputeCrc32(0, (PUCHAR)(v28 + 6), *(unsigned __int16 *)(v28 + 4) - 6);
    if ( *(_DWORD *)v28 != v11 )
      v5 = 0;
    if ( v5 )
    {
      if ( *(_BYTE *)(v28 + 6) != 1 )
        goto LABEL_50;
      v12 = *(_BYTE *)(v28 + 7);
      if ( v12 > 0xFu )
        goto LABEL_36;
      v13 = *(_WORD *)(v28 + 8);
      if ( v13 < 0x10u )
        goto LABEL_36;
      v14 = *(_WORD *)(v28 + 4);
      if ( v13 > v14 )
        goto LABEL_36;
      v15 = *(_WORD *)(v28 + 10);
      if ( v15 < 0xCu )
        goto LABEL_36;
      v8 = v15;
      if ( v15 != ((v15 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
        goto LABEL_36;
      v8 = v14 - (unsigned int)v13;
      if ( (v14 - v13) / v15 >= v12
        && (v8 = v13, v13 == ((v13 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL))
        && (v16 = *(_WORD *)(v28 + 12), v8 = 4LL, v16 >= 4u)
        && (v8 = (v16 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL, v16 == v8)
        && (v8 = v16, (v9 - v14) / v16 >= v12)
        && (v8 = v14, v14 == ((v14 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL)) )
      {
        v40 = 16;
        v39 = (12 * v12 + 23) & 0xFFFFFFF8;
        LODWORD(Src) = v39;
        v41 = v39 + 4 * v12;
        v17 = v41;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v41, 0x7253744Eu);
        v32 = PoolWithTag;
        memset(PoolWithTag, 0, v17);
        *((_WORD *)PoolWithTag + 2) = v39;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = *(_BYTE *)(v28 + 7);
        *((_DWORD *)PoolWithTag + 2) = 786448;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v28 + 14);
        v18 = 0;
        v19 = v28;
        v20 = (_BYTE *)(v28 + *(unsigned __int16 *)(v28 + 8));
        v34 = v20;
        Src = (void *)(v28 + *(unsigned __int16 *)(v28 + 4));
        v35 = Src;
        v21 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
        v33 = v21;
        v36 = v21;
        v31 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
        v37 = v31;
        v22 = 1;
        v30 = 1;
        while ( v22 <= *(unsigned __int8 *)(v19 + 7) )
        {
          if ( *v20 > 0xFu || (unsigned __int8)*v20 <= v18 )
          {
            v5 = 0;
            break;
          }
          v40 = *v21;
          v23 = *(_WORD *)(v19 + 10);
          if ( v23 >= *((_WORD *)PoolWithTag + 5) )
            v23 = *((_WORD *)PoolWithTag + 5);
          memmove(v21, v20, v23);
          v24 = *(_WORD *)(v28 + 12);
          if ( v24 >= *((_WORD *)PoolWithTag + 6) )
            v24 = *((_WORD *)PoolWithTag + 6);
          memmove(v31, Src, v24);
          v19 = v28;
          v20 += *(unsigned __int16 *)(v28 + 10);
          v34 = v20;
          Src = (char *)Src + *(unsigned __int16 *)(v28 + 12);
          v35 = Src;
          v21 = &v33[*((unsigned __int16 *)PoolWithTag + 5)];
          v33 = v21;
          v36 = v21;
          v31 = (char *)v31 + *((unsigned __int16 *)PoolWithTag + 6);
          v37 = v31;
          v30 = ++v22;
          v18 = v40;
        }
        *(_DWORD *)PoolWithTag = RtlComputeCrc32(0, PoolWithTag + 6, v39 - 6);
      }
      else
      {
LABEL_36:
        v5 = 0;
      }
    }
  }
  if ( v38[2] )
  {
    v8 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_40;
    CcUnpinData(Bcb);
  }
  else
  {
    v38[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_40:
  v4 = 0;
  if ( v5 )
  {
    *(_DWORD *)(a2 + 9500) = v41;
    *(_QWORD *)(a2 + 9504) = PoolWithTag;
    PoolWithTag = 0LL;
    v32 = 0LL;
    NtfsCalculateVcbStorageReserveFields(a2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    *(_QWORD *)(a2 + 320) += *(_QWORD *)(a2 + 9888);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( *(_BYTE *)(v38[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (int **)v38);
        if ( v38[5] )
        {
          LODWORD(Size) = 0;
          v25 = NtfsLookupExternalAttribute(
                  (__int64)a1,
                  v7,
                  0x80u,
                  (const UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  Size,
                  (__int64)v38);
        }
        else
        {
          v25 = NtfsLookupInFileRecord(
                  (__int64)a1,
                  v7,
                  0LL,
                  128,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v38);
        }
      }
      while ( v25 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v7, 7, (int **)v38);
    }
  }
LABEL_50:
  if ( !v4 )
    goto LABEL_51;
  if ( v38[2] )
  {
    v8 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_51;
    CcUnpinData(Bcb);
  }
  else
  {
    v38[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_51:
  NtfsCleanupAttributeContext(v8, v38);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
