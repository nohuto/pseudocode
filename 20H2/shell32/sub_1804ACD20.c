/*
 * XREFs of sub_1804ACD20 @ 0x1804ACD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804ACD20(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  signed int v5; // ebx
  const WCHAR *v6; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-51h] BYREF
  int v9; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+A8h] [rbp+27h] BYREF
  BSTR bstrString; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+B8h] [rbp+37h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+C0h] [rbp+3Fh] BYREF

  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, __int64 *), _QWORD))(*(_QWORD *)a5 + 48LL))(
         a5,
         0LL,
         &v13,
         0LL);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v5 = (**v13)(v13, &unk_180647E90, &v12);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v10);
      if ( v5 >= 0 )
      {
        bstrString = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v10 + 56LL))(v10, &bstrString);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 192LL))(v10, &v9);
          if ( v5 >= 0 )
          {
            if ( v9 == 2 || v9 == 11 )
            {
              v5 = 0;
              pExecInfo.cbSize = 112;
              pExecInfo.hwnd = 0LL;
              pExecInfo.lpVerb = 0LL;
              v6 = &pszStart;
              if ( bstrString )
                v6 = bstrString;
              pExecInfo.lpFile = v6;
              *(_OWORD *)&pExecInfo.lpParameters = 0LL;
              pExecInfo.nShow = 1;
              *(_OWORD *)&pExecInfo.hInstApp = 0LL;
              memset(&pExecInfo.hkeyClass, 0, 32);
              pExecInfo.lpClass = L"http";
              pExecInfo.fMask = 1048577;
              if ( !ShellExecuteExW(&pExecInfo) )
                v5 = sub_180036360();
            }
            else
            {
              v5 = -2147467259;
            }
          }
        }
        SysFreeString(bstrString);
      }
      sub_1800E2310(&v10);
    }
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  sub_1800E2310((__int64 *)&v13);
  return (unsigned int)v5;
}
