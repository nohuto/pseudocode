/*
 * XREFs of sub_180411670 @ 0x180411670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_18008A82C @ 0x18008A82C (sub_18008A82C.c)
 *     sub_18008A8E0 @ 0x18008A8E0 (sub_18008A8E0.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804118C0 @ 0x1804118C0 (sub_1804118C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180411670(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v8; // [rsp+38h] [rbp-18h] BYREF

  sub_18008A82C(*(unsigned int *)(a1 + 84), (__int64)&unk_180642D78, (unsigned int *)(a1 + 88));
  v8 = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v2 = sub_1800D5178((__int64 *)(a1 + 64), &stru_1805F5500, &v8, 1);
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      v2 = sub_1804118C0(v8, v3, &v7);
      if ( v2 >= 0 )
      {
        v6 = 1;
        v5 = v7;
        sub_18001DEC0((__int64 *)(a1 + 72));
        v2 = sub_180028A98((__int64 *)(a1 + 72), (__int64)&stru_1805F46A0, &v5, &v6);
      }
      sub_180005630(&v7);
    }
  }
  else
  {
    v2 = -2147467259;
  }
  sub_18008A8E0(*(unsigned int *)(a1 + 84), (__int64)&unk_180642D78, *(_DWORD *)(a1 + 88));
  *(_DWORD *)(a1 + 80) = v2 >= 0;
  sub_180005630((__int64 *)&v8);
  return 0LL;
}
