/*
 * XREFs of NtfsReinitializeIndexContext @ 0x1C00B9B4C
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00B9C34 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00BAFF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00D71C0 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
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
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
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
  {
    CcUnpinData(v9);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
  return memset((void *)a2, 0, 0x58uLL);
}
