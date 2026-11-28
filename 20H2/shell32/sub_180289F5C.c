/*
 * XREFs of sub_180289F5C @ 0x180289F5C
 * Callers:
 *     sub_18028B4F4 @ 0x18028B4F4 (sub_18028B4F4.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_180289F5C(__int64 a1, WCHAR *a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR String[2088]; // [rsp+40h] [rbp-1068h] BYREF

  GetDlgItemTextW(*(HWND *)(a1 + 72), 14148, String, 2084);
  if ( (unsigned int)SHExpandEnvironmentStringsW(String, a2, 2084LL)
    && (PathIsUNCW(a2) || PathGetDriveNumberW(a2) != -1) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 40LL) & 0x2000) != 0
      && PathIsUNCServerShareW(a2)
      && (v4 = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL), v4 >= 0) )
    {
      CoTaskMemFree(ppidl);
    }
    else
    {
      v5 = STORAGE_SHPathPrepareForWriteW(*(HWND *)(a1 + 72), 0LL, a2, 0x10u);
      v4 = v5;
      if ( v5 < 0 && v5 != -2147023673 && v5 != -2144927744 )
        return 0;
    }
  }
  else
  {
    return (unsigned int)sub_180055790(a2, 2084LL, (__int64)String);
  }
  return (unsigned int)v4;
}
