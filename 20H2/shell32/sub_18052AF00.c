/*
 * XREFs of sub_18052AF00 @ 0x18052AF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180529950 @ 0x180529950 (sub_180529950.c)
 *     sub_18052A950 @ 0x18052A950 (sub_18052A950.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18052AF00(__int64 a1, BSTR *a2)
{
  __int64 result; // rax
  WCHAR *v5; // rbx
  const OLECHAR *bstrVal; // rcx
  BSTR v7; // rdi
  VARIANTARG pvarg; // [rsp+28h] [rbp-40h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18052A950(a1);
  if ( (int)result >= 0 )
  {
    pvarg.vt = 0;
    v5 = SysAllocString(L"Type");
    if ( (int)sub_180529950(a1, v5, (__int64)&pvarg) < 0 || (bstrVal = pvarg.bstrVal, pvarg.vt != 8) )
      bstrVal = &pszStart;
    *a2 = SysAllocString(bstrVal);
    VariantClear(&pvarg);
    v7 = *a2;
    SysFreeString(v5);
    return v7 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
