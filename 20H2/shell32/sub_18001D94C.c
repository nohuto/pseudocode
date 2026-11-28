/*
 * XREFs of sub_18001D94C @ 0x18001D94C
 * Callers:
 *     sub_18001D870 @ 0x18001D870 (sub_18001D870.c)
 *     sub_1804C4190 @ 0x1804C4190 (sub_1804C4190.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18001D94C(IUnknown *a1, LPITEMIDLIST *a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  punk = 0LL;
  v3 = sub_1800D64F8(a1, (IID *)&riid, (void **)&punk);
  if ( v3 >= 0 )
  {
    ppidl = 0LL;
    v3 = SHGetIDListFromObject(punk, &ppidl);
    if ( v3 < 0 )
    {
      v4 = ppidl;
    }
    else
    {
      v4 = 0LL;
      *a2 = ppidl;
    }
    ppidl = 0LL;
    CoTaskMemFree(v4);
  }
  sub_1800E2310(&punk);
  return (unsigned int)v3;
}
