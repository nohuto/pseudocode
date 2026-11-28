/*
 * XREFs of sub_18010CD60 @ 0x18010CD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18010CD60(__int64 a1, WCHAR *a2, int a3)
{
  int StringW; // eax
  unsigned int v4; // ecx

  StringW = LoadStringW(hInstance, 0x1046u, a2, a3);
  v4 = 0;
  if ( !StringW )
    return (unsigned int)sub_180036360();
  return v4;
}
