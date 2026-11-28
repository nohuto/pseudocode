/*
 * XREFs of sub_1802666E0 @ 0x1802666E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180267764 @ 0x180267764 (sub_180267764.c)
 */

__int64 __fastcall sub_1802666E0(__int64 a1, IUnknown *a2)
{
  signed int v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-90h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[4176]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = IUnknown_QueryService(a2, &guidService, &riid, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &stru_1805FCBF8,
           &v12);
    if ( v3 >= 0 )
    {
      v3 = sub_180063AE0(v12, (__int64)&qword_180627A10, (__int64)&stru_180604220, &v6);
      if ( v3 >= 0 )
      {
        v3 = CoCreateInstance(&stru_18064FF78, 0LL, 1u, &stru_180628678, &ppv);
        if ( v3 >= 0 )
        {
          (*(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v6 + 176LL))(v6, &stru_1805F5500, &v10);
          (*(void (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 168LL))(
            v6,
            0LL,
            &unk_180627A20,
            &v11);
          v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v11, v10);
          if ( v3 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v6 + 160LL))(
                   v6,
                   &stru_1805FABD0,
                   &v8) >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 32LL))(ppv, v8);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
            if ( v3 >= 0 )
            {
              v3 = sub_180267764(a2, v15);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)ppv + 40LL))(ppv, v15);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 72LL))(
                         ppv,
                         L"search",
                         &pv);
                  if ( v3 >= 0 )
                  {
                    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
                    memset(&pExecInfo, 0, sizeof(pExecInfo));
                    pExecInfo.hwnd = phwnd;
                    pExecInfo.lpFile = (LPCWSTR)pv;
                    pExecInfo.cbSize = 112;
                    pExecInfo.nShow = 1;
                    v3 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
                    CoTaskMemFree(pv);
                  }
                }
              }
            }
          }
          sub_1800DE7B0(&v10);
          sub_1800444F8(&v11);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v12)[2])(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
