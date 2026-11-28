/*
 * XREFs of sub_1800288B0 @ 0x1800288B0
 * Callers:
 *     sub_1800287C8 @ 0x1800287C8 (sub_1800287C8.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800288B0(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(a2, &guidService, &riid, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)(a1 + 72));
    if ( v7 >= 0 )
    {
      if ( a3 )
      {
        v10 = 1;
        v9 = a3;
        sub_18001DEC0((__int64 *)(a1 + 80));
        v7 = ((__int64 (__fastcall *)(__int64, const IID *, __int64 *, int *))sub_180028A98)(
               a1 + 80,
               &stru_1805F5500,
               &v9,
               &v10);
      }
      if ( v7 >= 0 && a4 )
      {
        v10 = 1;
        v9 = a4;
        sub_18001DEC0((__int64 *)(a1 + 96));
        v7 = ((__int64 (__fastcall *)(__int64, const IID *, __int64 *, int *))sub_180028A98)(
               a1 + 96,
               &stru_1805F5500,
               &v9,
               &v10);
      }
    }
  }
  sub_1800E2310(&ppvOut);
  return (unsigned int)v7;
}
