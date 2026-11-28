/*
 * XREFs of sub_180342510 @ 0x180342510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 */

__int64 __fastcall sub_180342510(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v7 = sub_180344BE4(a1 - 144, a2, &stru_1805F46A0, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(
           v9,
           a3,
           &unk_1805F3A70,
           a4,
           a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
