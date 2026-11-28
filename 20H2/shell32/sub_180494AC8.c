/*
 * XREFs of sub_180494AC8 @ 0x180494AC8
 * Callers:
 *     sub_1804926B0 @ 0x1804926B0 (sub_1804926B0.c)
 *     sub_180492CA0 @ 0x180492CA0 (sub_180492CA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABB80 @ 0x1802ABB80 (sub_1802ABB80.c)
 *     sub_180394C4C @ 0x180394C4C (sub_180394C4C.c)
 */

__int64 __fastcall sub_180494AC8(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  PCWSTR v6; // rbx
  const WCHAR *v7; // rax
  __int64 v8; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-50h] BYREF
  PCWSTR pszPath; // [rsp+38h] [rbp-38h] BYREF
  PCWSTR ppszServer; // [rsp+40h] [rbp-30h] BYREF
  WCHAR pszStr2[16]; // [rsp+48h] [rbp-28h] BYREF

  v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, PCWSTR *))a2->lpVtbl[1].Release)(a2, 2147844096LL, &pszPath);
  if ( v5 >= 0 )
  {
    v6 = pszPath;
    if ( (int)sub_1802ABB80(pszPath, v4, pszStr2, 0x10u) >= 0 )
    {
      if ( (unsigned int)sub_180394C4C(pszStr2) )
      {
        if ( PathIsUNCEx(pszPath, &ppszServer) )
        {
          v7 = StrChrW_0(ppszServer, 0x5Cu);
          ppszServer = v7;
          if ( v7 )
            v6 = v7;
        }
      }
    }
    v8 = *(_QWORD *)(a1 + 40);
    v10[2] = 0LL;
    v10[0] = 31LL;
    v10[1] = v6;
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, L"p", v10);
    if ( v5 >= 0 )
      IUnknown_Set((IUnknown **)(a1 + 72), a2);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v5;
}
