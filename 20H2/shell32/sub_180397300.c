/*
 * XREFs of sub_180397300 @ 0x180397300
 * Callers:
 *     sub_180393C90 @ 0x180393C90 (sub_180393C90.c)
 *     sub_180394A10 @ 0x180394A10 (sub_180394A10.c)
 *     sub_180395180 @ 0x180395180 (sub_180395180.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180397300(__int64 a1)
{
  BOOL v1; // eax
  unsigned int v2; // ecx

  v1 = ReleaseMutex(*(HANDLE *)(a1 + 1144));
  v2 = 0;
  if ( !v1 )
    return (unsigned int)sub_180036360();
  return v2;
}
