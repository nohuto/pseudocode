/*
 * XREFs of sub_1800B8D10 @ 0x1800B8D10
 * Callers:
 *     sub_1800B8CE0 @ 0x1800B8CE0 (sub_1800B8CE0.c)
 *     sub_180551440 @ 0x180551440 (sub_180551440.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall sub_1800B8D10(HWND *a1)
{
  LRESULT result; // rax
  int v3; // edi
  WPARAM v4; // rbp
  HWND v5; // rcx
  __int64 v6; // rbx
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  result = SendMessageW(a1[2], 0x418u, 0LL, 0LL);
  v3 = result - 1;
  if ( (int)result - 1 >= 0 )
  {
    v4 = v3;
    do
    {
      v5 = a1[2];
      lParam[1] = 0LL;
      lParam[0] = 0x8000001000000030uLL;
      v9 = 0LL;
      v10 = 0LL;
      SendMessageW(v5, 0x43Fu, v4, (LPARAM)lParam);
      v6 = *((_QWORD *)&v9 + 1);
      v7 = a1[2];
      *((_QWORD *)&v9 + 1) = 0LL;
      SendMessageW(v7, 0x440u, v4, (LPARAM)lParam);
      SendMessageW(a1[2], 0x416u, v4, 0LL);
      result = (*((__int64 (__fastcall **)(HWND *, __int64))*a1 + 19))(a1, v6);
      --v4;
      --v3;
    }
    while ( v3 >= 0 );
  }
  return result;
}
