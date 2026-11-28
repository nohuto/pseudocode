/*
 * XREFs of NtfsSetBitmapBits @ 0x1C01EDAD8
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C01E06E0 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsReadFileRecord @ 0x1C00C1BC0 (NtfsReadFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01EDF3C (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  int v6; // r14d
  int v7; // r12d
  __int64 v10; // rcx
  __int64 i; // rbx
  unsigned int v12; // eax
  __int64 v13; // r9
  unsigned __int64 v14; // r14
  unsigned __int64 j; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int16 v17; // dx
  char v18; // di
  int v19; // ebx
  unsigned int v20; // eax
  size_t Size; // [rsp+38h] [rbp-F0h]
  __int64 v22; // [rsp+50h] [rbp-D8h] BYREF
  const void *v23; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-C8h]
  __int64 v25[12]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v27[10]; // [rsp+D8h] [rbp-50h] BYREF
  unsigned __int64 v28; // [rsp+138h] [rbp+10h] BYREF
  __int64 v29; // [rsp+140h] [rbp+18h]
  int v30; // [rsp+148h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v6 = a4;
  v7 = a3;
  memset(v25, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v26, (PVOID *)v27, &v22);
  v25[2] = v26;
  v25[1] = v27[0];
  v25[5] = 0LL;
  v25[6] = 0LL;
  for ( i = v22; *(_DWORD *)i != -1; v22 = i )
  {
    v25[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      LOWORD(v23) = 2 * *(unsigned __int8 *)(i + 9);
      WORD1(v23) = (_WORD)v23;
      v24 = i + *(unsigned __int16 *)(i + 10);
      v12 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)i, &v23, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, v12, i, v7, v6, a5, a6);
    }
    if ( *(_DWORD *)i == 32 )
      goto LABEL_8;
    i += *(unsigned int *)(i + 4);
  }
  if ( *(_DWORD *)i != 32 )
    goto LABEL_31;
LABEL_8:
  v25[6] = i;
  NtfsMapAttributeValue(a1, a2, &v25[7], &v28, &v25[5], (int **)v25);
  v25[4] = v25[7];
  v25[8] = v25[7] + (unsigned int)v28;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1506255162_62140360_FeatureDescriptorDetails) )
  {
    v14 = v25[8];
    v27[1] = v25[8];
    for ( j = v25[7]; ; j += *(unsigned __int16 *)(j + 4) )
    {
      v28 = j;
      if ( j >= v14 )
        break;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
      {
        if ( (unsigned int)(v14 - j) < 0x1A )
          goto LABEL_32;
        v16 = *(unsigned __int16 *)(j + 4);
        if ( v16 != ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v16 < 0x1Au
          || *(_BYTE *)(j + 7) != 26
          || ((2LL * *(unsigned __int8 *)(j + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v16 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        v17 = *(_WORD *)(j + 4);
        if ( v17 < 0x1Au || *(_BYTE *)(j + 7) != 26 || 2 * (unsigned __int64)*(unsigned __int8 *)(j + 6) + 26 > v17 )
          goto LABEL_32;
      }
    }
    if ( j != v14 )
    {
LABEL_32:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1227254, v13, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2160012B9F6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1227254LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1227254LL);
    }
    v6 = v30;
    v7 = v29;
  }
  if ( *(_BYTE *)(i + 8) )
  {
    v25[9] = v25[5];
    v25[5] = v25[2];
    v25[2] = 0LL;
  }
  do
  {
    LODWORD(Size) = 0;
    v18 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v25);
    if ( v18 )
    {
      v19 = v25[0];
      v22 = v25[0];
      if ( *(_BYTE *)(v25[0] + 8) )
      {
        v10 = v25[4];
        if ( !*(_QWORD *)(v25[4] + 8) )
        {
          LOWORD(v23) = 2 * *(unsigned __int8 *)(v25[0] + 9);
          WORD1(v23) = (_WORD)v23;
          v24 = v25[0] + *(unsigned __int16 *)(v25[0] + 10);
          v20 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)v25[0], &v23, 0, 0LL, 0LL);
          NtfsSetBitmapBitsFromScb(a1, v20, v19, v7, v6, a5, a6);
        }
      }
    }
  }
  while ( v18 );
LABEL_31:
  NtfsCleanupAttributeContext(v10, v25);
}
