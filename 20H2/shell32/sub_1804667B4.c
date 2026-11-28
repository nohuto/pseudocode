/*
 * XREFs of sub_1804667B4 @ 0x1804667B4
 * Callers:
 *     sub_18046A730 @ 0x18046A730 (sub_18046A730.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_1804667B4(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = sub_1801119B0(0x18uLL);
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *v4 = off_1805C9078;
  }
  *a1 = (__int64)v4;
  sub_180021C14(a1);
  v5 = *a1;
  if ( *a1 )
  {
    v8 = 1;
    v7 = a2;
    sub_18001DEC0((__int64 *)(v5 + 8));
    if ( (int)sub_180028A98((__int64 *)(v5 + 8), (__int64)&stru_1805F46A0, &v7, &v8) < 0 )
      sub_18001D3AC(a1);
  }
  return a1;
}
