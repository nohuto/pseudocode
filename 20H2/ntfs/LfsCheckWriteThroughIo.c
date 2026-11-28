/*
 * XREFs of LfsCheckWriteThroughIo @ 0x1C011C134
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00125E0 (NtfsPrepareSimpleBuffers.c)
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
