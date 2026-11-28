/*
 * XREFs of sub_1803655D8 @ 0x1803655D8
 * Callers:
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 * Callees:
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 */

__int64 __fastcall sub_1803655D8(__int64 a1, __int64 a2, int a3, LPVOID *a4)
{
  unsigned int v5; // edi
  unsigned int v9; // ebx
  LPVOID pv[2]; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = 0;
  v9 = -2147024809;
  while ( (int)sub_1803654D0(a1, a2, v5, &v12, 0LL, (__int64 *)pv, 0LL) >= 0 )
  {
    if ( v12 == a3 )
    {
      v9 = 0;
      *a4 = pv[0];
      return v9;
    }
    CoTaskMemFree(pv[0]);
    ++v5;
  }
  return v9;
}
