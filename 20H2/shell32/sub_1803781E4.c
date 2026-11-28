/*
 * XREFs of sub_1803781E4 @ 0x1803781E4
 * Callers:
 *     sub_1803868B0 @ 0x1803868B0 (sub_1803868B0.c)
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     sub_18036A6EC @ 0x18036A6EC (sub_18036A6EC.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 */

__int64 __fastcall sub_1803781E4(LPARAM a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const WCHAR *v4; // rcx
  HWND v5; // r8

  if ( !*(_DWORD *)(a1 + 1184) && memcmp((const void *)(a1 + 1304), (const void *)(a1 + 1332), 0x1CuLL) )
  {
    if ( *(_DWORD *)(a1 + 1300) )
    {
      v4 = &pszStart;
      if ( *(_QWORD *)(a1 + 24) )
        v4 = *(const WCHAR **)(a1 + 24);
      if ( !PathIsDirectoryEmptyW(v4) )
      {
        v5 = *(HWND *)(a1 + 16);
        if ( !v5 )
          v5 = *(HWND *)(a1 + 1368);
        if ( !(unsigned int)sub_1800F5B38(hInstance, (LPCWSTR)0x420, v5, (DLGPROC)sub_1803869D0, a1) )
          goto LABEL_11;
      }
    }
    if ( (unsigned int)sub_18036A6EC(a1, v2, v3) )
      sub_18038628C(a1, 0LL);
    else
LABEL_11:
      SetWindowLongPtrW(*(HWND *)(a1 + 16), 0, 2LL);
  }
  SetEvent(*(HANDLE *)(a1 + 1376));
  return 1LL;
}
