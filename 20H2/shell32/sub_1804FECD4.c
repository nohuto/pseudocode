/*
 * XREFs of sub_1804FECD4 @ 0x1804FECD4
 * Callers:
 *     sub_1804FEB1C @ 0x1804FEB1C (sub_1804FEB1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FD660 @ 0x1804FD660 (sub_1804FD660.c)
 *     sub_1804FEE44 @ 0x1804FEE44 (sub_1804FEE44.c)
 */

__int64 __fastcall sub_1804FECD4(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, a3, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)sub_1804FD660(a1, v7, a2) )
      v5 = sub_1804FEE44(a2, a1, v7);
    else
      v5 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
