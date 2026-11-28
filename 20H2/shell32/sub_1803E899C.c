/*
 * XREFs of sub_1803E899C @ 0x1803E899C
 * Callers:
 *     sub_1803EADFC @ 0x1803EADFC (sub_1803EADFC.c)
 * Callees:
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     sub_180108C8C @ 0x180108C8C (sub_180108C8C.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E899C(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  __int64 v8; // rbx
  _WORD *v9; // rdi
  unsigned __int64 v10; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = sub_180108C8C((__int64)a1, v5, a3);
    if ( v7 < 0 )
      goto LABEL_9;
    v8 = a1[2];
    v9 = (_WORD *)*a1;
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
      break;
    v10 = a1[2];
    v5 = v10 + 32;
    if ( v10 + 32 < v10 )
    {
      v7 = -2147024362;
LABEL_9:
      sub_18010D244((__int64)a1);
      return (unsigned int)v7;
    }
  }
  if ( v7 < 0 )
    goto LABEL_9;
  a1[1] = -1LL;
  return (unsigned int)v7;
}
