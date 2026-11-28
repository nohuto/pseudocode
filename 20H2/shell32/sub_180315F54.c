/*
 * XREFs of sub_180315F54 @ 0x180315F54
 * Callers:
 *     sub_180316A1C @ 0x180316A1C (sub_180316A1C.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18030F1D4 @ 0x18030F1D4 (sub_18030F1D4.c)
 */

LRESULT __fastcall sub_180315F54(__int64 a1, int a2, int a3)
{
  void *v6; // rdx
  __int64 v7; // rcx
  LRESULT result; // rax
  HWND v9; // rcx
  _DWORD v10[4]; // [rsp+30h] [rbp-98h] BYREF
  LPARAM lParam[14]; // [rsp+40h] [rbp-88h] BYREF

  memset(lParam, 0, 0x68uLL);
  v6 = *(void **)(a1 + 1464);
  LODWORD(lParam[0]) = 1;
  result = sub_18030F1D4(v7, v6, 30, a2, a3, v10);
  if ( (int)result >= 0 )
  {
    v9 = *(HWND *)(a1 + 24);
    LODWORD(lParam[11]) = v10[0];
    SendMessageW(v9, 0x407u, 0x10004uLL, (LPARAM)lParam);
    return SendMessageW(*(HWND *)(a1 + 24), 0x407u, 0x20004uLL, (LPARAM)lParam);
  }
  return result;
}
