/*
 * XREFs of PushIndexRoot @ 0x1C00F2034
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C0118964 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C01F9510 (NtfsPushIndexRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAllocateAttribute @ 0x1C00B5A78 (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     FindMoveableIndexRoot @ 0x1C00BB3E4 (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     GetIndexBuffer @ 0x1C00F3558 (GetIndexBuffer.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v6; // r14d
  _DWORD *PoolWithTag; // r13
  __int64 v8; // r14
  __int64 v9; // rax
  unsigned int v10; // ecx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // r12
  unsigned int *v15; // r14
  unsigned int v16; // r15d
  int v17; // r9d
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rcx
  int v20; // edx
  signed __int64 v21; // rcx
  signed __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // [rsp+30h] [rbp-1B8h]
  int v26; // [rsp+30h] [rbp-1B8h]
  int v27; // [rsp+40h] [rbp-1A8h]
  int v28; // [rsp+40h] [rbp-1A8h]
  int v29; // [rsp+50h] [rbp-198h]
  int v30; // [rsp+50h] [rbp-198h]
  LARGE_INTEGER v31; // [rsp+58h] [rbp-190h]
  LARGE_INTEGER v32; // [rsp+58h] [rbp-190h]
  __int64 v33; // [rsp+70h] [rbp-178h]
  __int16 v34; // [rsp+78h] [rbp-170h]
  LARGE_INTEGER *IndexBuffer; // [rsp+80h] [rbp-168h]
  LARGE_MCB Mcb; // [rsp+90h] [rbp-158h] BYREF
  _QWORD v37[12]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v38[12]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v39[7]; // [rsp+170h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v39, 0, sizeof(v39));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v37, 0, 0x58uLL);
  memset(v38, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x4946744Eu);
  v34 = *(_WORD *)(*(_QWORD *)a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(*((_QWORD *)a3 + 12) + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  NtfsDeleteAttributeRecord(a1);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 168),
         (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
         160,
         (PCUNICODE_STRING)(a2 + 248),
         0LL,
         0,
         0LL,
         0,
         (__int64)v37) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v37[0]);
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 704);
    v33 = v8;
    v9 = *(_QWORD *)(a2 + 176);
    v10 = *(_DWORD *)(v9 + 348);
    if ( (unsigned int)v8 < v10 )
    {
      v8 = v10;
      v33 = *(unsigned int *)(v9 + 348);
    }
    NtfsAllocateAttribute(a1, a2, 160, a2 + 248, 0, 1, 1u, v8, 0LL);
    *(_QWORD *)(a2 + 24) = v8;
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    LOBYTE(v27) = 1;
    LOWORD(v25) = 0;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD, _DWORD, _QWORD))NtfsCreateAttributeWithValue)(
      a1,
      *(_QWORD *)(a2 + 168),
      176LL,
      a2 + 248,
      &NtfsLarge0,
      8,
      v25,
      0LL,
      v27,
      v38,
      v29,
      (LARGE_INTEGER)v31.QuadPart);
  }
  v11 = a3[164];
  v12 = *((_QWORD *)a3 + 12);
  v13 = (unsigned __int64)v11 << 6;
  if ( *(_QWORD *)(v13 + v12 - 64) )
  {
    CcUnpinData(*(PVOID *)(v13 + v12 - 64));
    *(_QWORD *)(((unsigned __int64)a3[164] << 6) + *((_QWORD *)a3 + 12) - 64) = 0LL;
    v11 = a3[164];
    v12 = *((_QWORD *)a3 + 12);
  }
  memmove((void *)(v12 + 128), (const void *)(v12 + 64), ((unsigned __int64)v11 << 6) - 128);
  v14 = *((_QWORD *)a3 + 12);
  *(_QWORD *)(v14 + 64) = 0LL;
  *((_QWORD *)a3 + 13) += 64LL;
  *((_QWORD *)a3 + 38) += 64LL;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1);
  v15 = *(unsigned int **)(v14 + 80);
  v16 = PoolWithTag[1] - *PoolWithTag;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2385740088_62706301_FeatureDescriptorDetails) && v16 + *v15 > v15[2] )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1318174, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x200141D1ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318174LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318174LL);
  }
  memmove((char *)v15 + *v15, (char *)PoolWithTag + (unsigned int)*PoolWithTag, v16);
  *(_QWORD *)(v14 + 88) = (char *)v15 + *(_QWORD *)(v14 + 24) + *v15 - *PoolWithTag - *(_QWORD *)(v14 + 16);
  *(LARGE_INTEGER *)(v14 + 96) = IndexBuffer[2];
  v15[1] += v16;
  *((_BYTE *)v15 + 12) = *((_BYTE *)PoolWithTag + 12);
  v18 = NtfsWriteLog(
          a1,
          a2,
          *(void **)(v14 + 64),
          8,
          (__int64 *)IndexBuffer,
          v15[1] + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 709),
          0,
          0,
          *(_DWORD *)(a2 + 704));
  *(LARGE_INTEGER *)(v14 + 104) = v18;
  IndexBuffer[1] = v18;
  if ( v33 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318220LL);
    v20 = *(_DWORD *)(a2 + 184);
    if ( (v20 & 0x20000) != 0 )
    {
      v21 = *(_QWORD *)(a2 + 448);
      if ( v21 >= v33 )
      {
        if ( *(_QWORD *)(a2 + 40) > v33 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v33 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v20 & 0x200) != 0 && v21 != v33 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318220LL);
            *(_QWORD *)(a2 + 448) = v33;
          }
          else
          {
            v22 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v22 < v21 )
            {
              if ( (v20 & 0x200) != 0 && v21 != v22 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318220LL);
              *(_QWORD *)(a2 + 448) = v22;
            }
          }
        }
      }
      else
      {
        if ( (v20 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318220LL);
        *(_QWORD *)(a2 + 448) = v33;
      }
    }
    *(_QWORD *)(a2 + 40) = v33;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v39[0]) = 0;
  else
    LODWORD(v39[0]) = *(_DWORD *)(a2 + 648);
  HIDWORD(v39[0]) = *(_DWORD *)(a2 + 656);
  LODWORD(v39[1]) = *(_DWORD *)(a2 + 704);
  BYTE4(v39[1]) = *(_BYTE *)(a2 + 708);
  v39[2] = 0x2800000010LL;
  LODWORD(v39[3]) = 40;
  BYTE4(v39[3]) |= 1u;
  LOWORD(v39[5]) = 24;
  WORD2(v39[5]) = 3;
  v39[6] = IndexBuffer[2].QuadPart;
  NtfsCleanupAttributeContext(v19.QuadPart, a3);
  memset(a3, 0, 0x58uLL);
  LOBYTE(v28) = 1;
  LOWORD(v26) = v34;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD, _DWORD, _QWORD))NtfsCreateAttributeWithValue)(
    a1,
    *(_QWORD *)(a2 + 168),
    144LL,
    a2 + 248,
    v39,
    56,
    v26,
    0LL,
    v28,
    a3,
    v30,
    (LARGE_INTEGER)v32.QuadPart);
  FindMoveableIndexRoot(a1, a2, a3);
  *(_QWORD *)(v14 + 24) = *(_QWORD *)(v14 + 16) + **(unsigned int **)(v14 + 16);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v23, v37);
  NtfsCleanupAttributeContext(v24, v38);
}
