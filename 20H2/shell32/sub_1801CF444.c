/*
 * XREFs of sub_1801CF444 @ 0x1801CF444
 * Callers:
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CA194 @ 0x1801CA194 (sub_1801CA194.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 */

LONG_PTR __fastcall sub_1801CF444(__int64 a1, HWND a2, unsigned int a3, int a4)
{
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  void *v10; // [rsp+20h] [rbp-48h]
  unsigned int v11; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-30h] BYREF
  __int16 v13; // [rsp+40h] [rbp-28h] BYREF

  if ( (int)sub_180019B04(
              hInstance,
              a3,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
              v10,
              (char *)&lpString) < 0 )
  {
    SetDlgItemTextW(a2, 14680, &pszStart);
    SetDlgItemTextW(a2, 14684, &pszStart);
  }
  else
  {
    SetDlgItemTextW(a2, 14680, lpString);
    SetDlgItemTextW(a2, 14684, &pszStart);
    if ( a4 )
    {
      if ( (int)sub_1801D25E0(a1 + 132, &v11) >= 0 && (int)sub_1801CA194(v11, &v13) >= 0 )
      {
        v7 = (const WCHAR *)sub_18002B5B4((__int64)hInstance, (unsigned __int16)a4, &v13);
        v8 = (WCHAR *)v7;
        if ( v7 )
        {
          SetDlgItemTextW(a2, 14684, v7);
          LocalFree(v8);
        }
      }
    }
    LocalFree((HLOCAL)lpString);
  }
  return SetWindowLongPtrW(a2, 0, -1LL);
}
