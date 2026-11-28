/*
 * XREFs of SHELL32_830 @ 0x180201B70
 * Callers:
 *     sub_1801F6A70 @ 0x1801F6A70 (sub_1801F6A70.c)
 *     SHELL32_844 @ 0x180259490 (SHELL32_844.c)
 *     sub_180446F58 @ 0x180446F58 (sub_180446F58.c)
 *     sub_1805220C8 @ 0x1805220C8 (sub_1805220C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_830(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall **v4)(_QWORD, void *, __int64 *); // rax
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  v4 = *a1;
  v11 = 0LL;
  v8 = (*v4)(a1, &unk_180603C10, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           v10,
           0LL,
           a3,
           &v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *a4 = v11;
  return (unsigned int)v8;
}
