/*
 * XREFs of sub_180283570 @ 0x180283570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180283570(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // r9
  void *v7; // rcx
  int v9; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    v5 = 0LL;
    v11 = 0LL;
    v6 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 56);
    if ( v6 )
    {
      v4 = (**v6)(v6, &stru_1805FE440, &v11);
      v5 = v11;
    }
    else
    {
      v4 = -2147467259;
    }
    if ( v4 >= 0 )
    {
      pv = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, int *))(*(_QWORD *)v5 + 40LL))(v5, &pv, &v9);
      if ( v4 >= 0 )
        *a2 = v9 + 8;
      v7 = pv;
      pv = 0LL;
      CoTaskMemFree(v7);
    }
    sub_1800E2310(&v11);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v4;
}
