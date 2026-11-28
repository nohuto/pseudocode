/*
 * XREFs of sub_18039116C @ 0x18039116C
 * Callers:
 *     sub_180343F90 @ 0x180343F90 (sub_180343F90.c)
 *     sub_180483C54 @ 0x180483C54 (sub_180483C54.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803911E0 @ 0x1803911E0 (sub_1803911E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_18039116C()
{
  unsigned int v0; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+2Ch] [rbp-1Ch]

  pv = 0LL;
  v3 = 0;
  v4 = -2147467259;
  v0 = sub_1803911E0(&pv);
  CoTaskMemFree(pv);
  return v0;
}
