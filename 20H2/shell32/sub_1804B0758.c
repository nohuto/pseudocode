/*
 * XREFs of sub_1804B0758 @ 0x1804B0758
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1800B9984 @ 0x1800B9984 (sub_1800B9984.c)
 *     sub_1800D01E0 @ 0x1800D01E0 (sub_1800D01E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_711 @ 0x180218920 (SHELL32_711.c)
 */

HLOCAL __fastcall sub_1804B0758(__int64 a1)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-308h] BYREF
  WCHAR ReturnedString[104]; // [rsp+40h] [rbp-2F8h] BYREF
  WCHAR pszPath[264]; // [rsp+110h] [rbp-228h] BYREF

  GetWindowsDirectoryW(pszPath, 0x104u);
  if ( PathCchAppend(pszPath, 0x104uLL, L"123r5.ini") >= 0 )
  {
    if ( (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
    {
      GetPrivateProfileStringW(L"Country", L"driver", &pszStart, ReturnedString, 0x64u, L"123r5.ini");
      if ( !ReturnedString[0] )
        WritePrivateProfileStringW(L"Country", L"driver", L"L1WUSF", L"123r5.ini");
    }
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup");
  LODWORD(v2) = PathIsRootW_0((LPCWSTR)0x5021);
  v3 = v2;
  if ( v2 )
  {
    SHDeleteKeyA(v2, 0LL);
    RegCloseKey(v3);
  }
  NotifyRedirectedStringChange(0LL);
  if ( sub_1800D01E0(a1) >= 0 && (int)sub_1800B9984(&v6) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD, int))(**(_QWORD **)(a1 + 432) + 24LL))(
      *(_QWORD *)(a1 + 432),
      v6,
      &xmmword_1805F6C18,
      0LL,
      0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return SHELL32_711(v4);
}
