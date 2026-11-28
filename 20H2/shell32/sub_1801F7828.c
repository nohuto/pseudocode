/*
 * XREFs of sub_1801F7828 @ 0x1801F7828
 * Callers:
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 * Callees:
 *     sub_180005144 @ 0x180005144 (sub_180005144.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F7828(__int64 *a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = sub_180005144(a1, word_1806D54D8, v5, 0x10u);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = v5[0] - 0x101B5081645FF040LL;
    if ( v5[0] == 0x101B5081645FF040LL )
      v3 = v5[1] - 0x4E952F00AA00089FLL;
    if ( !v3 )
      return 1;
  }
  return v2;
}
