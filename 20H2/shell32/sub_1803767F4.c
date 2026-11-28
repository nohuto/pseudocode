/*
 * XREFs of sub_1803767F4 @ 0x1803767F4
 * Callers:
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 *     sub_18050EAF4 @ 0x18050EAF4 (sub_18050EAF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803767F4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           a3,
           &unk_18064F0F0,
           &stru_1805F6608,
           &v7);
    v4 = v7;
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v5 >= 0 )
  {
    v5 = sub_18050EAF4(v4, *(_QWORD *)(a1 + 1288) + 640LL);
    if ( v5 >= 0 )
    {
      v5 = sub_18036AE18(a1);
      if ( v5 >= 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) )
          sub_180378720(a1);
        else
          sub_180384994(a1);
      }
    }
  }
  sub_1800E2310(&v7);
  return (unsigned int)v5;
}
