/*
 * XREFs of sub_18050E8C0 @ 0x18050E8C0
 * Callers:
 *     sub_180428220 @ 0x180428220 (sub_180428220.c)
 *     sub_180428398 @ 0x180428398 (sub_180428398.c)
 * Callees:
 *     sub_18050E674 @ 0x18050E674 (sub_18050E674.c)
 *     sub_18050E710 @ 0x18050E710 (sub_18050E710.c)
 */

__int64 __fastcall sub_18050E8C0(_DWORD *a1, __int64 a2, __int64 a3, const ITEMIDLIST *a4, __int64 a5, int a6)
{
  int v8; // r9d
  int v10; // eax
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v8 = -1;
  a6 = -1;
  v10 = -1;
  v13 = -1;
  if ( a4 )
  {
    sub_18050E710(a4, &a6, &v13);
    v8 = a6;
    v10 = v13;
  }
  return sub_18050E674(a1, a2, a3, v8, v10);
}
