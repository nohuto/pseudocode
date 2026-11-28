/*
 * XREFs of sub_18044FFA4 @ 0x18044FFA4
 * Callers:
 *     sub_180450510 @ 0x180450510 (sub_180450510.c)
 *     sub_18045074C @ 0x18045074C (sub_18045074C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180450300 @ 0x180450300 (sub_180450300.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044FFA4(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  BSTR v5; // rax
  OLECHAR *v6; // rbx
  VARIANTARG psz; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v5 = SysAllocString(L"SORTINGFIELDS");
  v6 = v5;
  if ( v5 )
  {
    memset(&psz, 0, sizeof(psz));
    if ( (*(int (__fastcall **)(__int64, BSTR, _QWORD, VARIANTARG *))(*(_QWORD *)a2 + 64LL))(a2, v5, 0LL, &psz) >= 0 )
    {
      if ( psz.vt == 8 )
      {
        v4 = 1;
        CoTaskMemFree(*(LPVOID *)(a1 + 1888));
        if ( SHStrDupW(psz.bstrVal, (LPWSTR *)(a1 + 1888)) >= 0 )
          sub_180450300(a1);
      }
      else
      {
        v4 = 0;
      }
      VariantClear(&psz);
    }
  }
  SysFreeString(v6);
  return v4;
}
