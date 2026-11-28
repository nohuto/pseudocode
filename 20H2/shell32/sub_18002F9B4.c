/*
 * XREFs of sub_18002F9B4 @ 0x18002F9B4
 * Callers:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_1801BC748 @ 0x1801BC748 (sub_1801BC748.c)
 *     sub_180245618 @ 0x180245618 (sub_180245618.c)
 * Callees:
 *     sub_18003D210 @ 0x18003D210 (sub_18003D210.c)
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18002F9B4(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = sub_18003D210(a1, v5);
    if ( v7 < 0 )
      break;
    v8 = a1[2];
    v9 = *a1;
    o__set_errno(0LL);
    v7 = sub_180094650(v9, v8, a2, a3);
    if ( v7 == -2147024774 )
    {
      o__get_errno(&v12);
      v7 = -2147024809;
      if ( v12 != 22 )
        v7 = -2147024774;
    }
    if ( v7 != -2147024774 )
    {
      if ( v7 >= 0 )
      {
        a1[1] = -1LL;
        return (unsigned int)v7;
      }
      break;
    }
    v10 = a1[2];
    v5 = v10 + 32;
    if ( v10 + 32 < v10 )
    {
      v7 = -2147024362;
      break;
    }
  }
  sub_1800B14A0(a1);
  return (unsigned int)v7;
}
