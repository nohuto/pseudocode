/*
 * XREFs of sub_180376E40 @ 0x180376E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180376E40(__int64 a1, const WCHAR *a2, DWORD a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !SetFileAttributesW(a2, a3) )
    return (unsigned int)sub_180036360();
  return v3;
}
