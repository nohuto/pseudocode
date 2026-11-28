/*
 * XREFs of sub_18049B0C0 @ 0x18049B0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1801E4D30 @ 0x1801E4D30 (sub_1801E4D30.c)
 */

__int64 __fastcall sub_18049B0C0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v4 = sub_180062A10(a1, a2, a3, (unsigned int)a2, v6, (char **)&pv);
  if ( v4 >= 0 )
  {
    v4 = sub_1801E4D30((__int64 *)(a1 + 24), (__int64)pv, 0LL);
    if ( v4 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
