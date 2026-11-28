/*
 * XREFs of sub_1804E2F2C @ 0x1804E2F2C
 * Callers:
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E07A4 @ 0x1804E07A4 (sub_1804E07A4.c)
 *     sub_1804EBE30 @ 0x1804EBE30 (sub_1804EBE30.c)
 *     sub_180565018 @ 0x180565018 (sub_180565018.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E2F2C(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v5; // ebx
  int v6; // edx
  IStream *ppstm; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF

  v5 = sub_180565018(a2, v10);
  if ( v5 >= 0 )
  {
    v5 = sub_1804E07A4(a1, v10, pszPath);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F46A0, &ppv);
      if ( v5 >= 0 )
      {
        ppstm = 0LL;
        v5 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &ppstm);
        if ( v5 >= 0 )
        {
          LOBYTE(v6) = 1;
          v5 = sub_1804EBE30((_DWORD)ppv, v6, (_DWORD)ppstm, (int)a1 + 1468, a1 + 1472);
          if ( v5 >= 0 )
            v5 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
        }
        sub_1800888BC((__int64 *)&ppstm);
      }
      sub_180005630((__int64 *)&ppv);
    }
  }
  return (unsigned int)v5;
}
