/*
 * XREFs of sub_18038B9B0 @ 0x18038B9B0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038B950 @ 0x18038B950 (sub_18038B950.c)
 */

__int64 __fastcall sub_18038B9B0(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4, void **a5)
{
  unsigned int v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  v7 = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    v7 = sub_18038B950(a1 - 8, a2, (__int64)ppidl, a5);
    CoTaskMemFree(ppidl);
  }
  return v7;
}
