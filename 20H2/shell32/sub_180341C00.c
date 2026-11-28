/*
 * XREFs of sub_180341C00 @ 0x180341C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180343E8C @ 0x180343E8C (sub_180343E8C.c)
 */

__int64 __fastcall sub_180341C00(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v7 = sub_180343E8C(a1 - 112, &unk_1805F4690, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
