/*
 * XREFs of sub_18035D650 @ 0x18035D650
 * Callers:
 *     sub_18035D300 @ 0x18035D300 (sub_18035D300.c)
 *     sub_18035D530 @ 0x18035D530 (sub_18035D530.c)
 * Callees:
 *     sub_18003255C @ 0x18003255C (sub_18003255C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035D6F4 @ 0x18035D6F4 (sub_18035D6F4.c)
 */

__int64 __fastcall sub_18035D650(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  int v9; // ebx
  int v10; // r8d
  int v11; // r9d
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  v9 = sub_18003255C(a7, 0, &v13);
  if ( v9 >= 0 )
  {
    v9 = sub_18035D6F4(a1, a2, v10, v11, a5, a6, v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v9;
}
