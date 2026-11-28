/*
 * XREFs of sub_180025758 @ 0x180025758
 * Callers:
 *     sub_180003C5C @ 0x180003C5C (sub_180003C5C.c)
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 *     sub_1800A3B40 @ 0x1800A3B40 (sub_1800A3B40.c)
 *     sub_1802245A0 @ 0x1802245A0 (sub_1802245A0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180025758(__int64 a1, int a2, __int64 a3, __int64 a4, PCWSTR *a5)
{
  HRESULT result; // eax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r9
  WCHAR pszOutBuf[1024]; // [rsp+30h] [rbp-828h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, PCWSTR *))(*(_QWORD *)a1 + 32LL))(a1, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      result = SHLoadIndirectString(*a5, pszOutBuf, 0x400u, 0LL);
      if ( result >= 0 )
      {
        CoTaskMemFree((LPVOID)*a5);
        v9 = -1LL;
        do
          ++v9;
        while ( pszOutBuf[v9] );
        return sub_180062A10(v8, v7, (unsigned int)pszOutBuf, v9);
      }
    }
  }
  else
  {
    *a5 = 0LL;
  }
  return result;
}
