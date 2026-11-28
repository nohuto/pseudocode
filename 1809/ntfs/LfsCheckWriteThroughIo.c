/*
 * XREFs of LfsCheckWriteThroughIo @ 0x1C01267F4
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

bool __fastcall LfsCheckWriteThroughIo(__int64 a1)
{
  __int64 v1; // rax
  bool result; // al

  result = 0;
  if ( a1 )
  {
    if ( *(_WORD *)a1 == 2049 )
    {
      v1 = *(_QWORD *)(a1 + 24);
      if ( v1 )
      {
        if ( *(_WORD *)v1 == 2051 && (*(_DWORD *)(v1 + 428) & 0x1000) != 0 )
          return 1;
      }
    }
  }
  return result;
}
