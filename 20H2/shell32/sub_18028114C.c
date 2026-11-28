/*
 * XREFs of sub_18028114C @ 0x18028114C
 * Callers:
 *     sub_18027FC70 @ 0x18027FC70 (sub_18027FC70.c)
 * Callees:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027E2A8 @ 0x18027E2A8 (sub_18027E2A8.c)
 *     sub_18027E8BC @ 0x18027E8BC (sub_18027E8BC.c)
 */

__int64 __fastcall sub_18028114C(int a1, int a2, unsigned int a3, int a4, int a5, int a6, _WORD *a7)
{
  unsigned int v8; // ebx
  HWND v12; // rax
  HWND v13; // rsi
  unsigned int *v14; // rax
  unsigned int *v15; // rdi
  DWORD dwProcessId; // [rsp+48h] [rbp-60h] BYREF

  v8 = 0;
  v12 = (HWND)sub_180049B84(2);
  v13 = v12;
  if ( v12 )
  {
    GetWindowThreadProcessId(v12, &dwProcessId);
    v14 = sub_18027E8BC(a1, a2, dwProcessId, a3, a4, a5, a6, a7);
    v15 = v14;
    if ( v14 )
    {
      LOBYTE(v8) = SendMessageW(v13, 0x401u, *(_QWORD *)v14, v14[2]) != 0;
      sub_18027E2A8(v15);
    }
  }
  return v8;
}
