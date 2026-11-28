/*
 * XREFs of sub_1802FCE98 @ 0x1802FCE98
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18005E730 @ 0x18005E730 (sub_18005E730.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FBAB4 @ 0x1802FBAB4 (sub_1802FBAB4.c)
 *     sub_1802FC4D8 @ 0x1802FC4D8 (sub_1802FC4D8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802FCE98(__int64 a1, __int64 a2, int a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-30h]
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_1805F5100, &stru_1805FE190, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = sub_1802FC4D8(a1);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      sub_18005E730(a1, &v13, 0);
      v12 = 0LL;
      v8 = sub_1800A0920(*(_QWORD *)(a1 + 128), a4);
      v7 = sub_1802FBAB4(*(_QWORD *)(a1 + 72), (__int64)ppvOut, v13, *(_QWORD *)(a1 + 120), v8 + 16, a3, v10, &v12);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64, int))(**(_QWORD **)(a1 + 200) + 24LL))(
               *(_QWORD *)(a1 + 200),
               v12,
               &stru_1805F4978,
               a1,
               0x10000000);
        if ( v7 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
      }
      sub_1800E2310(&v12);
      sub_180005630(&v13);
    }
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
