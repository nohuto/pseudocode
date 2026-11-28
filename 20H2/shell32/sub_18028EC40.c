/*
 * XREFs of sub_18028EC40 @ 0x18028EC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D280 @ 0x18028D280 (sub_18028D280.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028EC40(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_180290D00(a1 - 16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v9 = 0x1FFFFFFFFLL;
    v6 = (**a2)(a2, &iid, &v10);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = sub_18028D280((_QWORD *)(a1 + 16), (__int64)&v9);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 60;
    }
    else
    {
      v7 = 59;
    }
    sub_18006CA9C(
      (int)retaddr,
      v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      v6);
LABEL_9:
    sub_1800E2310(&v10);
    return v5;
  }
  sub_18006CA9C(
    (int)retaddr,
    55,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
    v4);
  return v5;
}
