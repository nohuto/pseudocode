/*
 * XREFs of sub_1800031D4 @ 0x1800031D4
 * Callers:
 *     sub_1800060B8 @ 0x1800060B8 (sub_1800060B8.c)
 * Callees:
 *     sub_180003254 @ 0x180003254 (sub_180003254.c)
 *     sub_180005750 @ 0x180005750 (sub_180005750.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800031D4(__int64 a1)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)sub_180005750(*(_QWORD *)(a1 + 40), 0x8000LL, pszPath) < 0
    || PathIsUNCW(pszPath)
    || (unsigned int)sub_180003254(pszPath) )
  {
    return 1;
  }
  return v1;
}
