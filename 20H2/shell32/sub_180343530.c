/*
 * XREFs of sub_180343530 @ 0x180343530
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180342D6C @ 0x180342D6C (sub_180342D6C.c)
 *     sub_180343C9C @ 0x180343C9C (sub_180343C9C.c)
 *     sub_180344794 @ 0x180344794 (sub_180344794.c)
 */

__int64 __fastcall sub_180343530(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  const WCHAR *v8; // rsi
  __int64 v9; // r8
  unsigned int v10; // edi
  LPCWSTR pszStr2; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  if ( (int)sub_180343C9C(a1 - 8) >= 0 && (int)SHELL32_757(a2, a4, 0x8000LL, v16, 0x104u) >= 0 )
  {
    pszStr2 = 0LL;
    v8 = v16;
    if ( (int)sub_180342D6C((__int64)v16, (char **)&pszStr2) >= 0 )
      v8 = pszStr2;
    v10 = 0;
    do
    {
      if ( v10 >= *(_DWORD *)(a1 + 32) )
        break;
      if ( !(unsigned int)sub_180344794(a1 - 8, v10, v9, &v15) )
      {
        if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v15 + 40LL))(
               v15,
               &stru_1805F46A0,
               &v14) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v14 + 40LL))(v14, 2147844096LL, &pszStr1) >= 0 )
          {
            if ( !StrCmpICW(pszStr1, v8) )
              v7 = 1;
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ++v10;
    }
    while ( !v7 );
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return v7;
}
