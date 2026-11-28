/*
 * XREFs of sub_1801F4BC4 @ 0x1801F4BC4
 * Callers:
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802008A8 @ 0x1802008A8 (sub_1802008A8.c)
 *     sub_18024EBAC @ 0x18024EBAC (sub_18024EBAC.c)
 */

__int64 __fastcall sub_1801F4BC4(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( (unsigned int)sub_1802008A8(a1, &stru_1805FEB88) )
  {
    v4 = sub_18024EBAC((unsigned int)&stru_1805FEB88, 23349, 23350, 1, *(_QWORD *)(a1 + 720));
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
      (*(void (__fastcall **)())(*(_QWORD *)v6 + 16LL))();
    }
  }
  return (unsigned int)v4;
}
