/*
 * XREFs of NtfsAddNameToParent @ 0x1C010B5A0
 * Callers:
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 * Callees:
 *     TxfCheckName @ 0x1C00229FC (TxfCheckName.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     TxfCheckNamePair @ 0x1C0143AF8 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0144E6C (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C6DE8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-88h] BYREF
  PVOID v26[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v26, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
LABEL_5:
    *v17 = 0;
    goto LABEL_6;
  }
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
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
  if ( *(_QWORD *)(a2 + 512)
    && *(_QWORD *)(a1 + 392)
    && (unsigned int)TxfCheckName(a1, a2, (__int64)&DestinationString, a8) <= 1
    && *v17 == 1 )
  {
    goto LABEL_5;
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
      if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221683, v20, a3 + 8, a3, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E000361F3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221683LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 221683LL);
      }
      if ( v26[6] )
        v21 = *((unsigned int *)v26[4] + 4);
      else
        v21 = *v19;
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
        (LARGE_INTEGER)(v21 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL),
        &v26[2]);
      v22 = (LARGE_INTEGER *)v26[1];
      if ( v26[6] )
        v23 = *((unsigned int *)v26[4] + 4);
      else
        v23 = *v19;
      v22[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                 v26[2],
                 2,
                 (__int64 *)v26[1],
                 *((_DWORD *)v26[1] + 6),
                 0,
                 0LL,
                 0,
                 v23 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                 0,
                 0,
                 *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
      *a6 = 1;
      NtfsCleanupAttributeContext(v24, v26);
      memset(v26, 0, 0x58uLL);
      v18 = *a6;
    }
  }
  NtfsCreateAttributeWithValue(a1, a3, 48, 0LL, (char *)a7, 2 * *(unsigned __int8 *)(a7 + 64) + 66, 0, a7, v18, v26);
  NtfsAddIndexEntry(a1, a2, a7, a3 + 8, a12, a10);
  if ( v26[2] )
  {
    CcUnpinData(v26[2]);
    v26[2] = 0LL;
  }
  if ( v26[5] )
  {
    CcUnpinData(v26[5]);
    v26[5] = 0LL;
  }
  if ( v26[9] )
    CcUnpinData(v26[9]);
}
