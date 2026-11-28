/*
 * XREFs of sub_1800323E8 @ 0x1800323E8
 * Callers:
 *     sub_180032348 @ 0x180032348 (sub_180032348.c)
 * Callees:
 *     sub_1800324B0 @ 0x1800324B0 (sub_1800324B0.c)
 *     sub_18003255C @ 0x18003255C (sub_18003255C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800323E8(PCWSTR pszPathIn)
{
  HRESULT v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"desktop.ini");
  if ( v1 >= 0 )
  {
    v1 = sub_18003255C(pszPathOut, 0x200000LL, &v5);
    if ( v1 >= 0 )
    {
      v1 = sub_1800324B0(v5, v2, L"CLSID", L"{645FF040-5081-101B-9F08-00AA002F954E}");
      if ( v1 >= 0 )
        sub_1800324B0(v5, v3, L"LocalizedResourceName", L"@%SystemRoot%\\system32\\shell32.dll,-8964");
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v1;
}
