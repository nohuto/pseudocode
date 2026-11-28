/*
 * XREFs of sub_1804C0950 @ 0x1804C0950
 * Callers:
 *     sub_1804BFBC0 @ 0x1804BFBC0 (sub_1804BFBC0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C0418 @ 0x1804C0418 (sub_1804C0418.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C0950(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  IUnknown **v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  v4 = (IUnknown **)(a1 + 32);
  v5 = sub_1804C0418(a1, a2, *(_QWORD *)(a1 + 32), &v7);
  if ( v5 >= 0 )
  {
    sub_1800B6DA8(v4, v7);
    v5 = SHGetIDListFromObject(*v4, a3);
  }
  sub_180005630(&v7);
  return (unsigned int)v5;
}
