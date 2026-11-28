/*
 * XREFs of sub_18020F9D8 @ 0x18020F9D8
 * Callers:
 *     sub_180217414 @ 0x180217414 (sub_180217414.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18020FA48 @ 0x18020FA48 (sub_18020FA48.c)
 */

__int64 __fastcall sub_18020F9D8(__int64 a1, const WCHAR *a2, unsigned int a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = sub_180062A10(a1, (__int64)a2, a2, a3, v8, (char **)&pv);
  if ( v6 >= 0 )
  {
    v6 = sub_18020FA48(a1, pv, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
