/*
 * XREFs of sub_1800C6D7C @ 0x1800C6D7C
 * Callers:
 *     sub_18000DE50 @ 0x18000DE50 (sub_18000DE50.c)
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1800C6D7C(__int64 a1, UINT a2, WCHAR *a3)
{
  int StringW; // eax
  unsigned int v4; // ecx

  StringW = LoadStringW(hInstance, a2, a3, 64);
  v4 = 0;
  if ( !StringW )
    return (unsigned int)sub_180036360();
  return v4;
}
