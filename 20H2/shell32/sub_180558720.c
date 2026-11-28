/*
 * XREFs of sub_180558720 @ 0x180558720
 * Callers:
 *     sub_1805586FC @ 0x1805586FC (sub_1805586FC.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1805586A0 @ 0x1805586A0 (sub_1805586A0.c)
 */

__int64 sub_180558720(HMODULE a1, __int64 a2, _QWORD *a3, ...)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rsi
  _WORD *v7; // rax
  void *v8; // rdi
  LPWSTR lpBuffer; // [rsp+20h] [rbp-48h]
  WCHAR Buffer[4]; // [rsp+40h] [rbp-28h] BYREF
  LPCVOID lpSource[4]; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = sub_180019B04(
         a1,
         a2,
         (unsigned __int16)a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
         lpBuffer,
         (char *)lpSource);
  if ( v4 >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource[0], 0, 0, Buffer, 0, (va_list *)va) )
    {
      v4 = -2147024882;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v5) );
      v6 = (unsigned int)(v5 + 1);
      v7 = CoTaskMemAlloc(2 * v6);
      v8 = v7;
      if ( v7 )
      {
        v4 = sub_180055790(v7, (unsigned int)v6, *(__int64 *)Buffer);
        if ( v4 >= 0 )
        {
          *a3 = v8;
          v8 = 0LL;
        }
        CoTaskMemFree(v8);
      }
      LocalFree(*(HLOCAL *)Buffer);
    }
    else
    {
      v4 = sub_1805586A0();
    }
    LocalFree((HLOCAL)lpSource[0]);
  }
  return (unsigned int)v4;
}
