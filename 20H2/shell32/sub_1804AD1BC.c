/*
 * XREFs of sub_1804AD1BC @ 0x1804AD1BC
 * Callers:
 *     sub_1804AC770 @ 0x1804AC770 (sub_1804AC770.c)
 *     sub_1804AD274 @ 0x1804AD274 (sub_1804AD274.c)
 *     sub_1804AD870 @ 0x1804AD870 (sub_1804AD870.c)
 *     sub_1804ADF44 @ 0x1804ADF44 (sub_1804ADF44.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1804AD1BC(__int64 a1)
{
  const WCHAR *v2; // rcx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = *(const WCHAR **)(a1 + 120);
  if ( v2
    && PathFileExistsW(v2)
    && (int)SHGetFolderPathEx_0(&unk_18064EF00, 0LL, 0LL, String2, 260) >= 0
    && (SHELL32_850(String2, *(LPCWCH *)(a1 + 120)) & 0xA) != 0 )
  {
    DeleteFileW(*(LPCWSTR *)(a1 + 120));
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  *(_QWORD *)(a1 + 120) = 0LL;
}
