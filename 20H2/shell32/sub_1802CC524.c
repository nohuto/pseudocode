/*
 * XREFs of sub_1802CC524 @ 0x1802CC524
 * Callers:
 *     sub_1802CE140 @ 0x1802CE140 (sub_1802CE140.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802CC58C @ 0x1802CC58C (sub_1802CC58C.c)
 */

void __fastcall sub_1802CC524(const WCHAR *a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( SHParseDisplayName(a1, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    sub_1802CC58C(ppidl);
    CoTaskMemFree(ppidl);
  }
}
