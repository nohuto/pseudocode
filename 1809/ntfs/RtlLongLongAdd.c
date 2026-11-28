/*
 * XREFs of RtlLongLongAdd @ 0x1C00258A8
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C005D2B8 (EfspConstructNewPfileHeader.c)
 *     NtfsQueryFileRegions @ 0x1C012E174 (NtfsQueryFileRegions.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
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
