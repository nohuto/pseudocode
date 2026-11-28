/*
 * XREFs of NtfsFindFileRecordCacheEntry @ 0x1C0007240
 * Callers:
 *     NtfsRemoveFromFileRecordCache @ 0x1C00071D8 (NtfsRemoveFromFileRecordCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFindFileRecordCacheEntry(__int64 a1, int a2)
{
  __int64 result; // rax

  switch ( *(_DWORD *)(a1 + 256) )
  {
    case 1:
      goto LABEL_10;
    case 2:
LABEL_5:
      result = a1 + 280;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) == a2 )
        return result;
LABEL_10:
      result = a1 + 264;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 44LL) != a2 )
        return 0LL;
      return result;
    case 3:
      goto LABEL_4;
  }
  if ( *(_DWORD *)(a1 + 256) != 4 )
    return 0LL;
  result = a1 + 312;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != a2 )
  {
LABEL_4:
    result = a1 + 296;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) == a2 )
      return result;
    goto LABEL_5;
  }
  return result;
}
