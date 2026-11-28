/*
 * XREFs of sub_18049B760 @ 0x18049B760
 * Callers:
 *     sub_18049E060 @ 0x18049E060 (sub_18049E060.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049B760(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        bool *a4)
{
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0;
  v7 = 0;
  if ( a2 == a3 )
  {
    *a4 = 1;
  }
  else if ( a2 && a3 )
  {
    v10 = 0LL;
    v9 = 0LL;
    sub_18001D3AC(&v10);
    v7 = (**a2)(a2, &iid, &v10);
    if ( v7 >= 0 )
    {
      sub_18001D3AC(&v9);
      v7 = (**a3)(a3, &iid, &v9);
      if ( v7 >= 0 )
        *a4 = v10 == v9;
    }
    sub_18001D3AC(&v9);
    sub_18001D3AC(&v10);
  }
  else
  {
    *a4 = 0;
  }
  return (unsigned int)v7;
}
