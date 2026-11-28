/*
 * XREFs of sub_1800EE8DC @ 0x1800EE8DC
 * Callers:
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 *     sub_1800EDD64 @ 0x1800EDD64 (sub_1800EDD64.c)
 * Callees:
 *     sub_1800EE9C8 @ 0x1800EE9C8 (sub_1800EE9C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LRESULT __fastcall sub_1800EE8DC(__int64 a1)
{
  HWND v2; // rcx
  LRESULT result; // rax
  HWND v4; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+2Ch] [rbp-6Ch]
  int v7; // [rsp+30h] [rbp-68h]

  sub_1800EE9C8(a1, *(_QWORD *)(a1 + 1128));
  AcquireSRWLockExclusive(&stru_1806D9898);
  if ( hhk )
  {
    UnhookWindowsHookEx(hhk);
    hhk = 0LL;
  }
  ReleaseSRWLockExclusive(&stru_1806D9898);
  v2 = *(HWND *)(a1 + 1288);
  qword_1806D7880 = 0LL;
  result = SendMessageW(v2, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( (_DWORD)result )
  {
    v6 = 0;
    v4 = *(HWND *)(a1 + 1288);
    v7 = 15;
    return SendMessageW(v4, 0x102Bu, (int)result, (LPARAM)&lParam);
  }
  return result;
}
