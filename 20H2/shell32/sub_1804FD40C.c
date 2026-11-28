/*
 * XREFs of sub_1804FD40C @ 0x1804FD40C
 * Callers:
 *     sub_1804FD210 @ 0x1804FD210 (sub_1804FD210.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 */

void __fastcall sub_1804FD40C(__int64 a1, int a2)
{
  LPITEMIDLIST v4; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( SHGetIDListFromObject(*(IUnknown **)(a1 + 40), &ppidl) >= 0 )
  {
    SHChangeNotifySuspendResume(a2, ppidl, 0);
    if ( SHGetIDListFromObject(*(IUnknown **)(a1 + 32), &v4) >= 0 )
    {
      SHChangeNotifySuspendResume(a2, v4, 1);
      CoTaskMemFree(v4);
    }
    CoTaskMemFree(ppidl);
  }
}
