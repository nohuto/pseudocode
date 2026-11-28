/*
 * XREFs of sub_1803668D8 @ 0x1803668D8
 * Callers:
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 *     sub_1803669A8 @ 0x1803669A8 (sub_1803669A8.c)
 * Callees:
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 *     sub_180365CAC @ 0x180365CAC (sub_180365CAC.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 */

__int64 __fastcall sub_1803668D8(__int64 a1, __int64 a2, int a3, unsigned __int16 **a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  int v11; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  __int16 v13; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = sub_180365CAC(a2);
  if ( v8 >= 0 )
  {
    v9 = 0;
    do
    {
      if ( (int)sub_1803654D0(a1, a2, v9, &v11, &v13, (__int64 *)&pv, 0LL) < 0 )
        break;
      if ( v11 != a3 )
        v8 = sub_180366670(a1, (unsigned __int16 *)pv, v11, v13, a4);
      CoTaskMemFree(pv);
      ++v9;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v8;
}
