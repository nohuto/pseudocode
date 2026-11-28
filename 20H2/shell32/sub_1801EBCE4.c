/*
 * XREFs of sub_1801EBCE4 @ 0x1801EBCE4
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     wcscmp @ 0x18012D8B3 (wcscmp.c)
 */

__int64 __fastcall sub_1801EBCE4(const WCHAR *a1)
{
  unsigned int v1; // ebx
  DWORD pcchOut[4]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR pszOut[32]; // [rsp+40h] [rbp-58h] BYREF

  v1 = 0;
  pcchOut[0] = 32;
  if ( UrlGetPartW(a1, pszOut, pcchOut, 1u, 0) >= 0 )
    return wcscmp(pszOut, L"mshelp") == 0;
  return v1;
}
