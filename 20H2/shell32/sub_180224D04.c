/*
 * XREFs of sub_180224D04 @ 0x180224D04
 * Callers:
 *     sub_180227110 @ 0x180227110 (sub_180227110.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180224D04(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 96LL))(a1, a3, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, 0LL, *a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
