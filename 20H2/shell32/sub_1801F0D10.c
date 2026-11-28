/*
 * XREFs of sub_1801F0D10 @ 0x1801F0D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_18010375C @ 0x18010375C (sub_18010375C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801FA720 @ 0x1801FA720 (sub_1801FA720.c)
 */

__int64 __fastcall sub_1801F0D10(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  int v6; // ebp
  int v7; // ebx
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1 - 8;
  v5 = a1 - 8;
  v6 = a2;
  if ( (_DWORD)a2 == -1 )
  {
    return (unsigned int)sub_18010375C(v5, 0LL, a3, 0LL);
  }
  else
  {
    *(_QWORD *)&v10 = 0LL;
    DWORD2(v10) = -1;
    v7 = sub_1801FA720(v5, a2, &v10);
    v8 = DWORD2(v10);
    if ( v7 >= 0 )
      v8 = v6;
    DWORD2(v10) = v8;
    if ( v7 >= 0 )
    {
      v7 = sub_18010375C(v3, &v10, a3, 0LL);
      sub_1800DE7B0((__int64 *)&v10);
    }
  }
  return (unsigned int)v7;
}
