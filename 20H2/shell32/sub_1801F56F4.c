/*
 * XREFs of sub_1801F56F4 @ 0x1801F56F4
 * Callers:
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F7428 @ 0x1801F7428 (sub_1801F7428.c)
 *     sub_18024E9D4 @ 0x18024E9D4 (sub_18024E9D4.c)
 */

__int64 __fastcall sub_1801F56F4(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  KNOWNFOLDERID v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v7 = stru_1805FD360;
  if ( !(unsigned int)sub_1801F7428(a1, &v7) )
  {
    v4 = sub_18024E9D4(*(_QWORD *)(a1 + 728), v5, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, *(_QWORD *)&v7.Data1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v7.Data1 + 16LL))(*(_QWORD *)&v7.Data1);
    }
  }
  return (unsigned int)v4;
}
