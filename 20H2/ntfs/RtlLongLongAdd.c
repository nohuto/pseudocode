/*
 * XREFs of RtlLongLongAdd @ 0x1C002BE94
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0062080 (EfspConstructNewPfileHeader.c)
 *     NtfsQueryFileRegions @ 0x1C016E5D4 (NtfsQueryFileRegions.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLongLongAdd(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rcx
  __int64 result; // rax

  v3 = a1 + a2;
  v4 = a1 >> 63;
  if ( (_DWORD)v4 == a2 >> 63 && (_DWORD)v4 != v3 >> 63 )
  {
    result = 3221225621LL;
    v3 = -1LL;
  }
  else
  {
    result = 0LL;
  }
  *a3 = v3;
  return result;
}
