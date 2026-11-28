/*
 * XREFs of sub_1801CE71C @ 0x1801CE71C
 * Callers:
 *     sub_1801D7218 @ 0x1801D7218 (sub_1801D7218.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801CE71C(__int64 a1, unsigned int a2, char *a3)
{
  HINSTANCE v3; // rcx
  unsigned int v6; // edx
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  v3 = hInstance;
  *(_WORD *)a3 = 0;
  if ( a2 < 0x3C )
  {
    LoadStringW(v3, 0x3131u, Buffer, 100);
    v6 = 30 * (a2 / 0x1E + 1);
  }
  else
  {
    LoadStringW(v3, 0x3130u, Buffer, 100);
    v6 = a2 / 0x3C + 1;
  }
  return sub_180056860(a3, 128LL, (const char *)Buffer, v6);
}
