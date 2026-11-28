/*
 * XREFs of sub_1804E3A30 @ 0x1804E3A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800BB9C0 @ 0x1800BB9C0 (sub_1800BB9C0.c)
 *     sub_1800CF6F0 @ 0x1800CF6F0 (sub_1800CF6F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E39F4 @ 0x1804E39F4 (sub_1804E39F4.c)
 *     sub_1804E3BB4 @ 0x1804E3BB4 (sub_1804E3BB4.c)
 */

__int64 __fastcall sub_1804E3A30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  int *v4; // rax
  _DWORD *v6; // rax
  int v7; // ebx
  int v8; // eax
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = (__int64 *)(a1 + 16);
  v10 = a2;
  v4 = *(int **)(a1 + 16);
  if ( v4 )
  {
    if ( a3 == 1 )
    {
      v8 = *v4;
    }
    else
    {
      if ( !a3 )
      {
        v8 = 0;
LABEL_11:
        v7 = sub_1804E39F4(v3, v8, &v10);
        goto LABEL_12;
      }
      v8 = sub_1804E3BB4(a1, a3) + 1;
    }
    if ( v8 == -1 )
      return (unsigned int)-2147024809;
    goto LABEL_11;
  }
  v6 = sub_180069C30(8, 4);
  *v3 = (__int64)v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  v7 = sub_1804E39F4(v3, 0, &v10);
  if ( v7 < 0 )
  {
    sub_1800CF6F0((LPVOID **)v3);
  }
  else
  {
    hWinEventHook = SetWinEventHook(0x8004u, 0x8004u, 0LL, pfnWinEventProc, 0, 0, 0);
    qword_1806D74E0 = a1;
  }
LABEL_12:
  if ( v7 >= 0 )
    sub_1800BB9C0(a1, 0);
  return (unsigned int)v7;
}
