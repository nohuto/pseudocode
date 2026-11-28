/*
 * XREFs of sub_1802A6D20 @ 0x1802A6D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180023128 @ 0x180023128 (sub_180023128.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall ***__fastcall sub_1802A6D20(
        __int64 a1,
        _WORD *a2,
        unsigned int a3,
        unsigned int a4))(_QWORD, void *, __int64 *)
{
  __int64 (__fastcall ***result)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall **v8)(_QWORD, void *, __int64 *); // rcx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0;
  result = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))sub_180023128(a1 - 16);
  if ( result )
  {
    v8 = *result;
    v9 = 0LL;
    result = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))(*v8)(result, &unk_18060E7D8, &v9);
    if ( (int)result >= 0 )
    {
      (*(void (__fastcall **)(__int64, _WORD *, _QWORD, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, a2, a3, a4);
      return (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return result;
}
