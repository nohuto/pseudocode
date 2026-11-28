/*
 * XREFs of sub_1803FBEB4 @ 0x1803FBEB4
 * Callers:
 *     sub_1803FBF80 @ 0x1803FBF80 (sub_1803FBF80.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803FD450 @ 0x1803FD450 (sub_1803FD450.c)
 */

__int64 __fastcall sub_1803FBEB4(__int64 a1, __int64 a2, HLOCAL a3)
{
  char *v3; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  v3 = (char *)(a1 + 8);
  v5 = -2147023649;
  if ( !*(_WORD *)(a1 + 8) )
  {
    hMem = 0LL;
    if ( a3 || (v6 = sub_1803FD450(a1, &hMem), a3 = hMem, v5 = v6, v6 >= 0) )
    {
      v7 = sub_180056860(v3, 260LL, (const char *)L"Global\\%s_%s", a2, a3);
      a3 = hMem;
      v5 = v7;
    }
    LocalFree(a3);
  }
  return v5;
}
