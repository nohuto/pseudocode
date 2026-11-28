/*
 * XREFs of sub_18038608C @ 0x18038608C
 * Callers:
 *     sub_1803851C8 @ 0x1803851C8 (sub_1803851C8.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

const WCHAR *__fastcall sub_18038608C(__int64 a1)
{
  WCHAR *v2; // rbx
  PWSTR v3; // rax
  const WCHAR *v4; // rax
  WCHAR *v5; // rbx
  WCHAR *v6; // rbx
  PWSTR v7; // rax
  const WCHAR *v8; // rax
  WCHAR *v9; // rbx
  WCHAR *v10; // rbx
  WCHAR *v11; // rax
  const WCHAR *result; // rax
  WCHAR *v13; // rbx
  WCHAR pszBuf[32]; // [rsp+20h] [rbp-D8h] BYREF
  WCHAR v15[64]; // [rsp+60h] [rbp-98h] BYREF

  v2 = sub_180021464(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 16LL), v15, 0x40u);
  v3 = StrFormatByteSizeW(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 16LL), pszBuf, 0x20u);
  v4 = (const WCHAR *)sub_18002B5B4(
                        (__int64)hInstance,
                        4119LL - (*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 16LL) != 0LL),
                        v3,
                        v2);
  v5 = (WCHAR *)v4;
  if ( v4 )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13064, v4);
    LocalFree(v5);
  }
  v6 = sub_180021464(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 24LL), v15, 0x40u);
  v7 = StrFormatByteSizeW(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 24LL), pszBuf, 0x20u);
  v8 = (const WCHAR *)sub_18002B5B4(
                        (__int64)hInstance,
                        4119LL - (*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 24LL) != 0LL),
                        v7,
                        v6);
  v9 = (WCHAR *)v8;
  if ( v8 )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13106, v8);
    LocalFree(v9);
  }
  v10 = sub_180021464(*(unsigned int *)(*(_QWORD *)(a1 + 1288) + 36LL), v15, 0x40u);
  v11 = sub_180021464(*(unsigned int *)(*(_QWORD *)(a1 + 1288) + 32LL), pszBuf, 0x20u);
  result = (const WCHAR *)sub_18002B5B4((__int64)hInstance, 8711LL, v11, v10);
  v13 = (WCHAR *)result;
  if ( result )
  {
    if ( !*(_DWORD *)(a1 + 8) )
    {
      SetDlgItemTextW(*(HWND *)(a1 + 16), 13087, result);
      return (const WCHAR *)LocalFree(v13);
    }
  }
  return result;
}
