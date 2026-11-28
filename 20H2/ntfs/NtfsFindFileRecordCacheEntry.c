/*
 * XREFs of NtfsFindFileRecordCacheEntry @ 0x1C0015568
 * Callers:
 *     NtfsRemoveFromFileRecordCache @ 0x1C0044C08 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsDeallocateMftRecord @ 0x1C012E058 (NtfsDeallocateMftRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFindFileRecordCacheEntry(__int64 a1, int a2)
{
  __int64 result; // rax

  switch ( *(_DWORD *)(a1 + 288) )
  {
    case 1:
      goto LABEL_11;
    case 2:
LABEL_5:
      result = a1 + 312;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) == a2 )
        return result;
LABEL_11:
      result = a1 + 296;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != a2 )
        return 0LL;
      return result;
    case 3:
      goto LABEL_4;
  }
  if ( *(_DWORD *)(a1 + 288) != 4 )
    return 0LL;
  result = a1 + 344;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) != a2 )
  {
LABEL_4:
    result = a1 + 328;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) == a2 )
      return result;
    goto LABEL_5;
  }
  return result;
}
