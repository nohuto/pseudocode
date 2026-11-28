/*
 * XREFs of sub_18033EDA4 @ 0x18033EDA4
 * Callers:
 *     sub_18033D7A0 @ 0x18033D7A0 (sub_18033D7A0.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033EDA4(__int64 a1, void *a2, int a3, HINSTANCE a4)
{
  const WCHAR *v8; // rax
  unsigned int v9; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+17h] BYREF

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pv = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    goto LABEL_9;
  sub_180058D2C(&pv, 0LL);
  if ( (int)sub_1800E2EEC(0LL, *(_WORD **)(a1 + 72), 0x8000u, &pv) < 0 )
    goto LABEL_9;
  v8 = (const WCHAR *)pv;
  if ( *(_WORD *)pv != 92 && (!*(_WORD *)pv || *((_WORD *)pv + 1) != 58) )
  {
    if ( (unsigned int)sub_1800D8C84((const WCHAR *)pv) != 9 )
      goto LABEL_9;
    v8 = (const WCHAR *)pv;
  }
  pExecInfo.lpDirectory = v8;
LABEL_9:
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = *(HWND *)(a1 + 88);
  pExecInfo.lpIDList = a2;
  pExecInfo.lpParameters = *(LPCWSTR *)(a1 + 32);
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a3 | (a2 != 0LL ? 1036 : 1024) | (a4 != 0LL ? 0x8000000 : 0);
  pExecInfo.hInstApp = a4;
  if ( ShellExecuteExW(&pExecInfo) )
    v9 = 0;
  else
    v9 = GetLastError() != 1223 ? 0x80004005 : 0;
  if ( pv )
    CoTaskMemFree(pv);
  return v9;
}
