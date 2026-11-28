/*
 * XREFs of sub_180274C64 @ 0x180274C64
 * Callers:
 *     sub_180274CA0 @ 0x180274CA0 (sub_180274CA0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180274C64(__int64 a1, UINT a2, WCHAR *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !LoadStringW(hInstance, a2, a3, 256) )
    return (unsigned int)sub_180036360();
  return v3;
}
