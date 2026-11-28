/*
 * XREFs of sub_18022E564 @ 0x18022E564
 * Callers:
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_944 @ 0x18022E310 (SHELL32_944.c)
 */

__int64 __fastcall sub_18022E564(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = SHELL32_944(1u, ppidl, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
