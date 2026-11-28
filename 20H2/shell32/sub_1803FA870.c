/*
 * XREFs of sub_1803FA870 @ 0x1803FA870
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

__int64 __fastcall sub_1803FA870(__int64 a1)
{
  IUnknown *v3; // rcx
  bool v4; // zf
  HMONITOR v5; // rax
  __int64 v6; // r9
  HWND phwnd; // [rsp+20h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *(_QWORD *)(a1 + 136) )
  {
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    v3 = *(IUnknown **)(a1 + 40);
    pExecInfo.cbSize = 112;
    sub_1800C09A0(v3, &phwnd);
    v4 = (*(_BYTE *)(a1 + 56) & 8) == 0;
    pExecInfo.hwnd = phwnd;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = *(LPCWSTR *)(a1 + 136);
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 256;
    if ( !v4 )
    {
      v5 = MonitorFromPoint(*(POINT *)(a1 + 64), 0);
      pExecInfo.fMask |= 0x200000u;
      pExecInfo.hIcon = v5;
    }
    if ( ShellExecuteExW(&pExecInfo) )
      return 0LL;
    else
      return sub_1801BB418((int)retaddr, 57, (int)"shell\\shell32\\launchsettingspagehandler.cpp", v6);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 40, (int)"shell\\shell32\\launchsettingspagehandler.cpp", -2147023728);
    return 2147943568LL;
  }
}
