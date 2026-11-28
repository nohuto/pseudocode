/*
 * XREFs of sub_18009E0A4 @ 0x18009E0A4
 * Callers:
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_18011DC68 @ 0x18011DC68 (sub_18011DC68.c)
 *     sub_18011DCFC @ 0x18011DCFC (sub_18011DCFC.c)
 *     sub_180582C90 @ 0x180582C90 (sub_180582C90.c)
 * Callees:
 *     sub_1800A6AB0 @ 0x1800A6AB0 (sub_1800A6AB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18009E0A4(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v5; // si
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-28h]

  v3 = a2;
  *(_QWORD *)&v11 = a2;
  LOBYTE(a2) = a3;
  v5 = UxTheme_133(v3, a2);
  BYTE8(v11) = v5;
  v6 = 0;
  v7 = a1[1];
  if ( v7 == a1[3] )
    v6 = sub_1800A6AB0(a1, v7 + 1);
  v8 = v3;
  if ( v6 >= 0 )
  {
    v9 = (_OWORD *)(*a1 + 16 * a1[1]++);
    if ( v9 )
    {
      *v9 = v11;
      v8 = 0LL;
      v5 = 0;
      v3 = 0LL;
    }
  }
  if ( v8 )
  {
    LOBYTE(v7) = v5;
    UxTheme_133(v3, v7);
  }
  return 0LL;
}
