/*
 * XREFs of sub_18010D468 @ 0x18010D468
 * Callers:
 *     sub_180070CA8 @ 0x180070CA8 (sub_180070CA8.c)
 * Callees:
 *     sub_18008AA28 @ 0x18008AA28 (sub_18008AA28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010D468(unsigned int a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = sub_18008AA28(a1, (__int64)&unk_1805F76F0, &v3);
  if ( v1 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
