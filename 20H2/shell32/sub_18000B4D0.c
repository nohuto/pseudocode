/*
 * XREFs of sub_18000B4D0 @ 0x18000B4D0
 * Callers:
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B4D0(int a1, _DWORD *a2)
{
  int v4; // ebx
  int v5; // r8d
  LPWSTR FileNameW; // rax
  int v8; // eax
  WCHAR *v9; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( (unsigned int)IsLibraryPolicyEnabled() )
  {
    v4 = sub_18002347C(a1, 0, v5, (unsigned int)&stru_1805F46A0, (__int64)&v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v11 + 40LL))(v11, 2147844096LL, &pszPath);
      if ( v4 >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v8 = IsLibraryCreatedByPolicy(FileNameW);
        v9 = (WCHAR *)pszPath;
        *a2 = v8;
        CoTaskMemFree(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v4;
}
