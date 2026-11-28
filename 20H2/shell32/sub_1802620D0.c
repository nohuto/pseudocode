/*
 * XREFs of sub_1802620D0 @ 0x1802620D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180262B88 @ 0x180262B88 (sub_180262B88.c)
 */

__int64 __fastcall sub_1802620D0(IUnknown *punk, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)SHCORE_190(&unk_180601890) )
  {
    *a4 = 2;
  }
  else
  {
    ppvOut = 0LL;
    *a4 = 5;
    if ( IUnknown_QueryService(punk, &stru_18064F7D0, &stru_1805FE508, &ppvOut) >= 0 )
    {
      *a4 = 4;
      if ( (int)sub_180262B88(v6, &v8) >= 0 )
      {
        if ( v8 )
          *a4 |= 8u;
      }
    }
    sub_1800E2310((__int64 *)&ppvOut);
  }
  return 0LL;
}
