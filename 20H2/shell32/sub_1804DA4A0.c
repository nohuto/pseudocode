/*
 * XREFs of sub_1804DA4A0 @ 0x1804DA4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800932F8 @ 0x1800932F8 (sub_1800932F8.c)
 *     sub_18009345C @ 0x18009345C (sub_18009345C.c)
 *     sub_180093494 @ 0x180093494 (sub_180093494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804DA4A0(__int64 a1, int a2)
{
  int v3; // ebx
  __int16 *v4; // rax
  __int16 *v5; // rax
  _WORD pvParam[264]; // [rsp+20h] [rbp-438h] BYREF
  _WORD v8[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = -2147467259;
  if ( (int)sub_180093494(v8) >= 0 )
  {
    if ( (v8[0] != 0) == (a2 != 0) )
    {
      return 1;
    }
    else
    {
      memset(pvParam, 0, 0x208uLL);
      if ( !a2 )
        return (unsigned int)sub_18009345C(pvParam, 3u);
      v4 = sub_1800932F8();
      if ( PathFileExistsW((LPCWSTR)v4) )
      {
        v5 = sub_1800932F8();
        v3 = sub_180055790(pvParam, 260LL, (__int64)v5);
      }
      else
      {
        v3 = -2147024894;
      }
      if ( v3 >= 0 )
        return (unsigned int)sub_18009345C(pvParam, 3u);
    }
  }
  return (unsigned int)v3;
}
