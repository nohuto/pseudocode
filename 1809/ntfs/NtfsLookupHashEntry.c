/*
 * XREFs of NtfsLookupHashEntry @ 0x1C00AE6A0
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00ADB80 (NtfsFindPrefixHashEntry.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall NtfsLookupHashEntry(_DWORD *a1, int a2, __int64 **a3)
{
  unsigned int v3; // r9d
  unsigned __int64 v4; // rax
  __int64 *result; // rax

  v3 = 0;
  if ( !a3 )
  {
    v4 = a2 & (unsigned int)(*a1 - 1);
    if ( (unsigned int)v4 < a1[1] )
      v4 = a2 & (unsigned int)(2 * *a1 - 1);
    a3 = (__int64 **)(*(_QWORD *)&a1[2 * (v4 >> 10) + 6] + 16 * (v4 & 0x3FF));
  }
  result = *a3;
  if ( *a3 )
  {
    do
    {
      ++v3;
      if ( *((_DWORD *)result + 4) == a2 )
        break;
      result = (__int64 *)*result;
    }
    while ( result );
    if ( v3 > 5 && !a1[2] && *a1 < 0x8000u )
      a1[2] = 1;
  }
  return result;
}
