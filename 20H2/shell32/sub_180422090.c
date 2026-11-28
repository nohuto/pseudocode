/*
 * XREFs of sub_180422090 @ 0x180422090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180422498 @ 0x180422498 (sub_180422498.c)
 *     sub_1804226C4 @ 0x1804226C4 (sub_1804226C4.c)
 */

__int64 __fastcall sub_180422090(__int64 a1)
{
  void *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &riid, &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl) >= 0 )
    {
      if ( SHBindToObject(0LL, ppidl, 0LL, &stru_1805F47A8, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, __int64 *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               0LL,
               &qword_1806116B0,
               &v4) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v5) < 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   2LL,
                   0LL,
                   &v6,
                   &v7) >= 0 )
            {
              sub_1804226C4(a1 - 224, v6, v7);
              sub_1800444F8(&v6);
              sub_1800DE7B0(&v7);
            }
          }
          else
          {
            v2 = *(void **)(a1 + 8);
            if ( v2 )
            {
              sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
              *(_QWORD *)(a1 + 8) = 0LL;
            }
            sub_180422498(a1 - 224, v5, 1LL);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
