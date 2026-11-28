/*
 * XREFs of sub_180247084 @ 0x180247084
 * Callers:
 *     sub_18024EDC4 @ 0x18024EDC4 (sub_18024EDC4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180510B10 @ 0x180510B10 (sub_180510B10.c)
 */

__int64 __fastcall sub_180247084(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  HRESULT v9; // ebx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 72), a2);
  v9 = SHGetIDListFromObject(a2, &ppidl);
  if ( v9 >= 0 )
  {
    v9 = sub_180510B10(a1, 7LL, a3, a4, a4, a5, ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v9;
}
