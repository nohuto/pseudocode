/*
 * XREFs of sub_1802121B4 @ 0x1802121B4
 * Callers:
 *     SHELL32_886 @ 0x18021C680 (SHELL32_886.c)
 *     sub_1802663E0 @ 0x1802663E0 (sub_1802663E0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 sub_1802121B4()
{
  BOOL v0; // ebx
  const WCHAR *FileNameW; // rax
  CLSID clsid; // [rsp+40h] [rbp-248h] BYREF
  void *ppv; // [rsp+50h] [rbp-238h] BYREF
  int v5; // [rsp+58h] [rbp-230h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-228h] BYREF

  v0 = 0;
  ppv = 0LL;
  clsid = (CLSID)xmmword_1805F6C18;
  if ( AssocCreate(&clsid, &stru_1805F66C8, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         L"search",
         0LL,
         0LL) >= 0 )
  {
    v5 = 260;
    if ( (*(int (__fastcall **)(void *, _QWORD, __int64, _QWORD, WCHAR *, int *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           0LL,
           2LL,
           0LL,
           pszPath,
           &v5) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v0 = StrCmpICW(FileNameW, L"explorer.exe") == 0;
    }
  }
  sub_1800E2310((__int64 *)&ppv);
  return v0;
}
