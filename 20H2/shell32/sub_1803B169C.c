/*
 * XREFs of sub_1803B169C @ 0x1803B169C
 * Callers:
 *     sub_1803B1740 @ 0x1803B1740 (sub_1803B1740.c)
 *     sub_180587D38 @ 0x180587D38 (sub_180587D38.c)
 * Callees:
 *     vsnprintf_0 @ 0x180112B84 (vsnprintf_0.c)
 */

__int64 sub_1803B169C(char *DstBuf, __int64 a2, const char *a3, ...)
{
  int v3; // esi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *DstBuf = 0;
  }
  else
  {
    v5 = a2 - 1;
    v3 = 0;
    v6 = vsnprintf_0(DstBuf, a2 - 1, a3, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      DstBuf[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      DstBuf[v5] = 0;
    }
  }
  return (unsigned int)v3;
}
