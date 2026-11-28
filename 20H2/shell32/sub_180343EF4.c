/*
 * XREFs of sub_180343EF4 @ 0x180343EF4
 * Callers:
 *     sub_180345B30 @ 0x180345B30 (sub_180345B30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 *     sub_180345068 @ 0x180345068 (sub_180345068.c)
 */

__int64 __fastcall sub_180343EF4(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  v7 = sub_180344BE4(a1, a2, &stru_1805F46A0, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v9 + 48LL))(v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *a4 &= 0xFFFFFFCD;
  if ( (a3 & 0x1000000) != 0 )
    return (unsigned int)sub_180345068(a1);
  return (unsigned int)v7;
}
