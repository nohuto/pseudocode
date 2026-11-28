/*
 * XREFs of sub_18021D194 @ 0x18021D194
 * Callers:
 *     sub_1801F42EC @ 0x1801F42EC (sub_1801F42EC.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 *     sub_180448B70 @ 0x180448B70 (sub_180448B70.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18021D194()
{
  unsigned int v0; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0;
  if ( !SHRestricted(REST_DONTSHOWSUPERHIDDEN) )
  {
    SHGetSetSettings(&v2, 0x40000u, 0);
    return (unsigned int)-__CFSHR__(*(_DWORD *)&v2, 16);
  }
  return v0;
}
