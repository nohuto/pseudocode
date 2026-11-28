/*
 * XREFs of sub_180215224 @ 0x180215224
 * Callers:
 *     sub_1802150A0 @ 0x1802150A0 (sub_1802150A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 */

__int64 __fastcall sub_180215224(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  int v9; // ebx
  unsigned int v11; // [rsp+50h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp-58h] BYREF

  if ( a5 )
    *a5 = 0;
  v9 = sub_1801BFF00(a2, (__int64)v13, &v11, (__int64)&pvar);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _BYTE *, _QWORD, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), int, __int64, _DWORD *))(*(_QWORD *)a1 + 16LL))(
           a1,
           &pvar,
           v13,
           v11,
           a2,
           a3,
           a4,
           a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v9;
}
