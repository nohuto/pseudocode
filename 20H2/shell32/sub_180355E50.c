/*
 * XREFs of sub_180355E50 @ 0x180355E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803565DC @ 0x1803565DC (sub_1803565DC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180355E50(__int64 a1, __int64 a2)
{
  int v3; // ebx
  const WCHAR *v4; // rdx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR lpParameters; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = -2147418113;
  if ( a2 )
  {
    v9 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &v9);
    if ( v3 >= 0 )
    {
      v7 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &v7,
                 v10) )
      {
        pv = 0LL;
        lpParameters = 0LL;
        CoTaskMemFree(0LL);
        CoTaskMemFree(pv);
        v3 = sub_1803565DC(a1 - 16, v7, &pv, &lpParameters);
        if ( v3 >= 0 )
        {
          v4 = 0LL;
          if ( !*(_BYTE *)(a1 + 96) )
            v4 = L"runas";
          ShellExecuteW(0LL, v4, (LPCWSTR)pv, lpParameters, 0LL, 5);
        }
        sub_1800B6DA8(&v7, 0LL);
        CoTaskMemFree((LPVOID)lpParameters);
        CoTaskMemFree(pv);
      }
      sub_180005630(&v7);
    }
    sub_1800E2310(&v9);
  }
  return (unsigned int)v3;
}
