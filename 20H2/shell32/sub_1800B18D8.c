/*
 * XREFs of sub_1800B18D8 @ 0x1800B18D8
 * Callers:
 *     sub_1800B165C @ 0x1800B165C (sub_1800B165C.c)
 *     sub_1800B1780 @ 0x1800B1780 (sub_1800B1780.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B18D8(__int64 a1, int a2, const WCHAR *a3, __int64 *a4)
{
  __int64 v4; // rbx
  __int64 i; // rdi
  int *v10; // rcx
  int v11; // eax
  __int64 v13; // rax
  __int64 v14; // rsi
  LPCWSTR pszStr2; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = *(int **)(a1 + 64);
    v11 = v10 ? *v10 : 0;
    if ( i >= v11 || v4 )
      break;
    v13 = sub_1800A7B40(v10, i);
    v14 = v13;
    if ( v13 && (*(int (__fastcall **)(__int64, int *, LPCWSTR *))(*(_QWORD *)v13 + 144LL))(v13, &v16, &pszStr2) >= 0 )
    {
      if ( a2 == v16 && !StrCmpCW(a3, pszStr2) )
        v4 = v14;
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  if ( a4 )
  {
    *a4 = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return v4 == 0 ? 0x80004005 : 0;
}
