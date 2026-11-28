/*
 * XREFs of NtfsAddNameToParent @ 0x1C011820C
 * Callers:
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     TxfCheckName @ 0x1C002914C (TxfCheckName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsAddIndexEntry @ 0x1C01186C4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     TxfCheckNamePair @ 0x1C01278D8 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0128D00 (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01B29B4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddNameToParent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char *a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  char v16; // r15
  _BYTE *v17; // rbx
  char v18; // cl
  unsigned int *v19; // rbx
  int v20; // r9d
  __int64 v21; // r8
  LARGE_INTEGER *v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  int v26; // [rsp+30h] [rbp-C8h]
  int v27; // [rsp+40h] [rbp-B8h]
  int v28; // [rsp+50h] [rbp-A8h]
  __int64 v29; // [rsp+58h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-88h] BYREF
  __int64 *v31[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v31, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
LABEL_5:
    *v17 = 0;
    goto LABEL_6;
  }
  DestinationString.MaximumLength = 2 * *(unsigned __int8 *)(a7 + 64);
  DestinationString.Length = DestinationString.MaximumLength;
  DestinationString.Buffer = (PWCH)(a7 + 66);
  if ( v16 && a5 )
  {
    v17 = a9;
  }
  else
  {
    v17 = a9;
    *a9 = 1;
  }
  if ( !(unsigned __int8)NtfsIsFatNameValid(*(_QWORD *)(a3 + 96), &DestinationString) )
  {
LABEL_17:
    if ( !v16 )
      goto LABEL_18;
    goto LABEL_28;
  }
  if ( a5 || !v16 )
  {
    *v17 |= 2u;
    goto LABEL_17;
  }
LABEL_28:
  if ( *v17 == 2 )
  {
    if ( (unsigned __int8)TxfCheckNamePair(a1, a2, (int)a11 + 16, (unsigned int)&DestinationString, 0) )
    {
      if ( (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, a2, (__int64)a6) )
      {
        a12 = 0LL;
        RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
      }
      else
      {
        *v17 |= 1u;
      }
    }
    else
    {
      *v17 |= 1u;
    }
  }
LABEL_18:
  if ( *(_QWORD *)(a2 + 512) )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v25 = TxfCheckName(a1, a2, (__int64)&DestinationString, a8);
      if ( *v17 == 1 && v25 <= 1 )
        goto LABEL_5;
    }
  }
LABEL_6:
  *(_BYTE *)(a7 + 65) = *v17;
  v18 = *a6;
  if ( !*a6 )
  {
    v18 = 0;
    if ( *(_BYTE *)(a7 + 64) > 0x64u )
    {
      v19 = (unsigned int *)(a3 + 8);
      if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221838, v20, a3 + 8, a3, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E0003628ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221838LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 221838LL);
      }
      if ( v31[6] )
        v21 = *((unsigned int *)v31[4] + 4);
      else
        v21 = *v19;
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
        (LARGE_INTEGER)(v21 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 484LL)),
        *(_DWORD *)(*(_QWORD *)(a3 + 96) + 352LL),
        (PVOID *)&v31[2]);
      v22 = (LARGE_INTEGER *)v31[1];
      if ( v31[6] )
        v23 = *((unsigned int *)v31[4] + 4);
      else
        v23 = *v19;
      v22[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                 v31[2],
                 2,
                 v31[1],
                 *((_DWORD *)v31[1] + 6),
                 0,
                 0LL,
                 0,
                 v23 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 484LL),
                 0,
                 0,
                 *(_DWORD *)(*(_QWORD *)(a3 + 96) + 352LL));
      *a6 = 1;
      NtfsCleanupAttributeContext(v24, v31);
      memset(v31, 0, 0x58uLL);
      v18 = *a6;
    }
  }
  LOBYTE(v27) = v18;
  LOWORD(v26) = 0;
  NtfsCreateAttributeWithValue(
    a1,
    a3,
    48LL,
    0LL,
    a7,
    2 * *(unsigned __int8 *)(a7 + 64) + 66,
    v26,
    a7,
    v27,
    v31,
    v28,
    v29);
  NtfsAddIndexEntry(a1, a2, a7, a3 + 8, a12, a10);
  if ( v31[2] )
  {
    CcUnpinData(v31[2]);
    v31[2] = 0LL;
  }
  if ( v31[5] )
  {
    CcUnpinData(v31[5]);
    v31[5] = 0LL;
  }
  if ( v31[9] )
    CcUnpinData(v31[9]);
}
