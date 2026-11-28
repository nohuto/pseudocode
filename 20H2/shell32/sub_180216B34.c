/*
 * XREFs of sub_180216B34 @ 0x180216B34
 * Callers:
 *     SHELL32_886 @ 0x18021C680 (SHELL32_886.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020EA48 @ 0x18020EA48 (sub_18020EA48.c)
 *     sub_180212454 @ 0x180212454 (sub_180212454.c)
 *     sub_1802175D8 @ 0x1802175D8 (sub_1802175D8.c)
 *     sub_1802176D8 @ 0x1802176D8 (sub_1802176D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180216B34(HWND a1, __int64 a2, const ITEMIDLIST *a3)
{
  int v6; // ebx
  const ITEMIDLIST *v7; // rdx
  __int64 v9; // [rsp+40h] [rbp-69h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-51h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-49h] BYREF

  v6 = CoCreateInstance(&stru_18064FF78, 0LL, 1u, &stru_180628678, &ppv);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)sub_180212454(a3) )
    {
      v6 = sub_1802176D8(a3);
    }
    else
    {
      v6 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &v10);
      if ( v6 < 0 )
      {
LABEL_25:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v6;
      }
      v7 = &pidl;
      if ( a3 )
        v7 = a3;
      v6 = (*(__int64 (__fastcall **)(LPVOID, const ITEMIDLIST *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v7, 1LL);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &unk_180627A20, &v9);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v9 + 24LL))(v9, pv);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v9, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v6 >= 0 )
    {
      v6 = sub_1802175D8(a2, ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 72LL))(ppv, L"search", &pv);
        if ( v6 >= 0 )
        {
          pExecInfo.cbSize = 112;
          memset(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.hwnd = a1;
          pExecInfo.nShow = 1;
          pExecInfo.lpFile = (LPCWSTR)pv;
          v9 = 0LL;
          LODWORD(v10) = 0;
          sub_18001D3AC(&v9);
          v6 = sub_18020EA48(&v9, (int *)&v10);
          if ( v6 >= 0 )
          {
            pExecInfo.fMask = 0x8000000;
            if ( v9 )
              pExecInfo.hInstApp = (HINSTANCE)(v9 + 40);
            else
              pExecInfo.hInstApp = 0LL;
            if ( ShellExecuteExW(&pExecInfo) )
              v6 = 0;
            else
              v6 = sub_180036360();
          }
          CoTaskMemFree(pv);
          sub_18001D3AC(&v9);
        }
      }
    }
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
