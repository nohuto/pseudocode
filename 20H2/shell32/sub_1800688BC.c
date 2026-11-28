/*
 * XREFs of sub_1800688BC @ 0x1800688BC
 * Callers:
 *     sub_1801293A8 @ 0x1801293A8 (sub_1801293A8.c)
 *     sub_180129764 @ 0x180129764 (sub_180129764.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068960 @ 0x180068960 (sub_180068960.c)
 *     sub_180068A20 @ 0x180068A20 (sub_180068A20.c)
 *     sub_180068AB4 @ 0x180068AB4 (sub_180068AB4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800688BC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // rax
  int v10; // ebx
  void *v11; // rax
  void *v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  LPVOID *p_lpMem; // [rsp+30h] [rbp-38h]
  void *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  LPVOID lpMem; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+30h]

  v15 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v17 = 0LL;
  v18 = 1;
  v8 = sub_180068AB4(a1, &v15, &v17);
  if ( v18 )
  {
    v11 = *p_lpMem;
    *p_lpMem = v17;
    if ( v11 )
      sub_1800687A0(v11);
  }
  if ( v8 < 0 )
  {
    v10 = -2147024875;
    if ( v8 != -2147024875 )
    {
      sub_18006CA9C(retaddr, 3764LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v8);
      v10 = v8;
    }
  }
  else
  {
    v9 = sub_180068A20(lpMem, v15, a2, v14);
    v10 = sub_180068960(a1, v9, a3, a4);
    if ( v10 >= 0 )
      v10 = 0;
  }
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    sub_1800687A0(v12);
  return (unsigned int)v10;
}
