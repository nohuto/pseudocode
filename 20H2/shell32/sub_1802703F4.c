/*
 * XREFs of sub_1802703F4 @ 0x1802703F4
 * Callers:
 *     sub_180273C5C @ 0x180273C5C (sub_180273C5C.c)
 *     sub_1802EAF10 @ 0x1802EAF10 (sub_1802EAF10.c)
 *     sub_1803F4DB4 @ 0x1803F4DB4 (sub_1803F4DB4.c)
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802703F4(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF

  v8 = (**a2)(a2, &stru_1805F4700, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const IID *, __int64))(*(_QWORD *)v10 + 80LL))(
           v10,
           a4,
           a5,
           a3,
           &stru_1805F4710,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
