/*
 * XREFs of sub_18051BF7C @ 0x18051BF7C
 * Callers:
 *     sub_18051CB34 @ 0x18051CB34 (sub_18051CB34.c)
 * Callees:
 *     sub_18050B5A8 @ 0x18050B5A8 (sub_18050B5A8.c)
 *     sub_18051BDC4 @ 0x18051BDC4 (sub_18051BDC4.c)
 */

__int64 sub_18051BF7C(__int64 a1, unsigned int a2, HBITMAP *a3, ...)
{
  int v4; // ebx
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp+20h] BYREF
  va_list hMema; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(hMema, a3);
  hMem = va_arg(va1, HLOCAL);
  v6 = a2;
  v4 = sub_18050B5A8(0LL, L"bmp", 1, (void **)hMema, &v6, 0LL, 0);
  if ( v4 >= 0 )
  {
    v4 = sub_18051BDC4((__int64)hMem, v6, a3);
    LocalFree(hMem);
  }
  return (unsigned int)v4;
}
