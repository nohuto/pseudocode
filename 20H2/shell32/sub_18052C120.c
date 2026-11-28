/*
 * XREFs of sub_18052C120 @ 0x18052C120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805660F0 @ 0x1805660F0 (sub_1805660F0.c)
 */

__int64 __fastcall sub_18052C120(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( (int)sub_1805660F0(a2, &pv) >= 0 || a3 && !StrCmpICW(a3, L"clearall") )
  {
    STORAGE_SHAddToRecentDocs(1u, pv);
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
