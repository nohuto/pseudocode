/*
 * XREFs of sub_18034DC2C @ 0x18034DC2C
 * Callers:
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18034DC2C(__int64 a1, __int64 a2)
{
  PCWSTR *v2; // rbx
  HRESULT result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-238h]
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (PCWSTR *)(a1 + 32);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64))(*(_QWORD *)a2 + 32LL))(
             a2,
             *(_QWORD *)(a1 + 16),
             L"Provider",
             a1 + 32);
  if ( result >= 0 )
  {
    result = SHLoadIndirectString(*v2, pszOutBuf, 0x104u, 0LL);
    if ( result >= 0 )
    {
      CoTaskMemFree((LPVOID)*v2);
      v6 = -1LL;
      do
        ++v6;
      while ( pszOutBuf[v6] );
      return sub_180062A10(v5, v4, pszOutBuf, v6, v7, (char **)v2);
    }
  }
  return result;
}
