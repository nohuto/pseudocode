/*
 * XREFs of sub_1803C8680 @ 0x1803C8680
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803C87AC @ 0x1803C87AC (sub_1803C87AC.c)
 */

__int64 __fastcall sub_1803C8680(__int64 a1, const WCHAR *a2, GUID *a3, DWORD *a4, _DWORD *a5)
{
  unsigned int v8; // edi
  DWORD pid; // eax
  PROPERTYKEY pkey; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszString[264]; // [rsp+50h] [rbp-248h] BYREF

  v8 = -2147467259;
  if ( !*a5 && !StrCmpNICW(a2, L"prop:", 5) )
    *a5 += 5;
  if ( !(unsigned int)sub_1803C87AC(a1, a2, a5, pszString) && PSPropertyKeyFromString(pszString, &pkey) >= 0 )
  {
    pid = pkey.pid;
    v8 = 0;
    *a3 = pkey.fmtid;
    *a4 = pid;
  }
  return v8;
}
