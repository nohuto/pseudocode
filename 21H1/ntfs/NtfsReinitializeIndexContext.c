/*
 * XREFs of NtfsReinitializeIndexContext @ 0x1C01335D4
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1EE0 (NtfsRetrieveOtherFileName.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0107DD0 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsAddRecords @ 0x1C01329B0 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C013317C (NtOfsReadRecords.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014D94C (NtfsRestartIndexEnumeration.c)
 *     NtOfsDeleteRecords @ 0x1C0282E68 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C0282FDC (NtOfsUpdateRecord.c)
 * Callees:
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 */

void *__fastcall NtfsReinitializeIndexContext(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rdi
  unsigned int i; // edi
  unsigned __int64 v5; // rsi
  __int64 v7; // rcx
  struct _ERESOURCE *v8; // rcx

  v3 = a1;
  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    ExReleasePushLockEx(a1[12] + 656LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx(v3[12] + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(v3[12] + 656LL, 0LL);
    v7 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v7 == 1794 )
      v8 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
    else
      v8 = *(struct _ERESOURCE **)(v7 + 8);
    ExReleaseResourceLite(v8);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    a1 = *(_QWORD **)(v5 + *(_QWORD *)(a2 + 96));
    if ( a1 )
    {
      CcUnpinData(a1);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)a1, (_QWORD *)a2);
  return memset((void *)a2, 0, 0x58uLL);
}
