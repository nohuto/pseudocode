/*
 * XREFs of sub_180441380 @ 0x180441380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180441380(__int64 a1)
{
  bool v1; // zf
  void *v2; // rcx
  DWORD v3; // eax
  unsigned int v4; // ecx

  v1 = (*(_BYTE *)(a1 + 56) & 2) == 0;
  v2 = *(void **)(a1 + 16);
  if ( v1 )
    v3 = FlushFileBuffers(v2);
  else
    v3 = DavFlushFile(v2);
  v4 = 0;
  if ( !v3 )
    return (unsigned int)sub_180036360();
  return v4;
}
