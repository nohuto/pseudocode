/*
 * XREFs of sub_18039256C @ 0x18039256C
 * Callers:
 *     sub_180393FBC @ 0x180393FBC (sub_180393FBC.c)
 *     sub_180396150 @ 0x180396150 (sub_180396150.c)
 *     sub_1803966C8 @ 0x1803966C8 (sub_1803966C8.c)
 *     sub_180396824 @ 0x180396824 (sub_180396824.c)
 *     sub_180397FE8 @ 0x180397FE8 (sub_180397FE8.c)
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 *     sub_180398908 @ 0x180398908 (sub_180398908.c)
 *     sub_180398F74 @ 0x180398F74 (sub_180398F74.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180394E68 @ 0x180394E68 (sub_180394E68.c)
 */

__int64 sub_18039256C(__int64 a1, _WORD *a2, char *a3, ...)
{
  int v5; // ebx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF
  va_list pva; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(pva, a3);
  pv = va_arg(va1, LPVOID);
  *(_WORD *)a3 = 0;
  if ( a2 && *a2 )
  {
    v5 = sub_180394E68(a1, (LPVOID *)pva);
    if ( v5 >= 0 )
    {
      v5 = sub_180056860(a3, 260LL, (const char *)L"%s_%s", pv, a2);
      CoTaskMemFree(pv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
