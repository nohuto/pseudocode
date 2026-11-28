/*
 * XREFs of sub_1802AE070 @ 0x1802AE070
 * Callers:
 *     sub_18003E9F0 @ 0x18003E9F0 (sub_18003E9F0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800C3344 @ 0x1800C3344 (sub_1800C3344.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1802AE070()
{
  unsigned int v0; // edi
  int (__fastcall *v1)(LPVOID, __int64, __int64 *); // rbx
  LPVOID pv[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v4; // [rsp+70h] [rbp+17h] BYREF
  int v5; // [rsp+80h] [rbp+27h]
  LPVOID ppv; // [rsp+90h] [rbp+37h] BYREF
  HANDLE hObject; // [rsp+98h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+A0h] [rbp+47h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&stru_180602F68, 0LL, 1u, &stru_180630130, &ppv) >= 0 )
  {
    v8 = 0LL;
    v1 = *(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 80LL);
    sub_18001D3AC(&v8);
    if ( v1(ppv, 501LL, &v8) >= 0 )
    {
      v4 = xmmword_180602588;
      v5 = 2;
      if ( (int)sub_1800C3344(&v8, &v4, (LARGE_INTEGER *)pv) >= 0 )
      {
        if ( (unsigned int)LogonUserExExW(pv[0], L".", &pszStart, 3LL, 0, 0LL, &hObject, 0LL, 0LL, 0LL, 0LL) )
        {
          v0 = 1;
          CloseHandle(hObject);
        }
        CoTaskMemFree(pv[0]);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    sub_18001D3AC(&v8);
  }
  return v0;
}
