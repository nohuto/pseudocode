/*
 * XREFs of sub_1804FD518 @ 0x1804FD518
 * Callers:
 *     sub_1804FD210 @ 0x1804FD210 (sub_1804FD210.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FD518(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  int v5; // ebx
  _QWORD *v6; // r14
  int v7; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 56) )
  {
    return 0;
  }
  else
  {
    v6 = (_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 48)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, _QWORD *))(**(_QWORD **)(a1 + 40) + 24LL))(
                 *(_QWORD *)(a1 + 40),
                 0LL,
                 &unk_1805F4668,
                 &stru_18060E1F8,
                 v6),
          v5 >= 0) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 32) + 40LL))(
             *(_QWORD *)(a1 + 32),
             2147581953LL,
             &pv);
      if ( v5 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)*v6 + 32LL))(
               *v6,
               pv,
               0LL,
               65537LL,
               0,
               v2);
        v5 = v7;
        if ( v7 < 0 || (a2 & 1) != 0 )
        {
          if ( v7 == -2147287038 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)*v6 + 24LL))(
                   *v6,
                   pv,
                   65537LL,
                   0LL,
                   0,
                   v2);
        }
        else
        {
          v5 = -2147286960;
          sub_1800444F8(v2);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v5;
}
