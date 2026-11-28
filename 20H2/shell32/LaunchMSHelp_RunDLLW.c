/*
 * XREFs of LaunchMSHelp_RunDLLW @ 0x1801BC510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall LaunchMSHelp_RunDLLW(__int64 a1, __int64 a2, const OLECHAR *a3)
{
  OLECHAR *v4; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(&stru_180607FE8, 0LL, 1u, &stru_180603BE8, &ppv) >= 0 )
    {
      v4 = SysAllocString(a3);
      if ( v4 )
      {
        (*(void (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 24LL))(ppv, v4);
        SysFreeString(v4);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize();
  }
}
