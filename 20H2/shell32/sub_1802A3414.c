/*
 * XREFs of sub_1802A3414 @ 0x1802A3414
 * Callers:
 *     sub_1802A3258 @ 0x1802A3258 (sub_1802A3258.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029DF98 @ 0x18029DF98 (sub_18029DF98.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A3414(__int64 a1, const WCHAR *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  void *v8; // [rsp+38h] [rbp-20h] BYREF

  v4 = 1;
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5) )
  {
    v8 = 0LL;
    v4 = sub_18029DF98(a2, &v8);
    if ( v4 >= 0 )
    {
      ppv = 0LL;
      v4 = CoCreateInstance(&stru_180601F90, 0LL, 3u, &stru_1805FD380, &ppv);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v8,
               260LL,
               4LL,
               a1);
      sub_1800E2310((__int64 *)&ppv);
    }
    sub_1800E2310((__int64 *)&v8);
  }
  return (unsigned int)v4;
}
