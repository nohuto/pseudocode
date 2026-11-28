/*
 * XREFs of sub_1803501B0 @ 0x1803501B0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180109770 @ 0x180109770 (sub_180109770.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803501B0(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( !a2 )
    return 2147500035LL;
  v4 = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL);
  if ( v4 >= 0 )
  {
    v4 = sub_180109770(a1 + 16, &ppidl->mkid.cb);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
