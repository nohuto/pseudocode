/*
 * XREFs of SHELL32_819 @ 0x1801BFFC0
 * Callers:
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_1801BF640 @ 0x1801BF640 (sub_1801BF640.c)
 * Callees:
 *     sub_180105F74 @ 0x180105F74 (sub_180105F74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 */

__int64 __fastcall SHELL32_819(__int64 a1, const IID *a2, __int64 *a3)
{
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = SHELL32_818_0(0, 0, (int)&xmmword_1805F61D8, 0, 0LL, (IID *)&iid, (void **)&v8);
  if ( v6 >= 0 )
  {
    v6 = sub_180105F74(a1, v8);
    if ( v6 >= 0 )
      v6 = (**v8)(v8, a2, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)v6;
}
