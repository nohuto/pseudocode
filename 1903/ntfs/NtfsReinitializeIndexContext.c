/*
 * XREFs of NtfsReinitializeIndexContext @ 0x1C00FFC90
 * Callers:
 *     NtOfsDeleteRecords @ 0x1C00B0EA0 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00CB838 (NtOfsFindRecord.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C00CCB0C (NtOfsAddRecords.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00E7850 (NtfsUpdateFileNameInIndex.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00FE668 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00FFDF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 */

void *__fastcall NtfsReinitializeIndexContext(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    v11 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v11 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v12);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    v6 = *(void **)(v5 + *(_QWORD *)(a2 + 96));
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  v7 = *(void **)(a2 + 16);
  if ( v7 )
  {
    CcUnpinData(v7);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  v8 = *(void **)(a2 + 40);
  if ( v8 )
  {
    CcUnpinData(v8);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  v9 = *(void **)(a2 + 72);
  if ( v9 )
    CcUnpinData(v9);
  return memset((void *)a2, 0, 0x58uLL);
}
