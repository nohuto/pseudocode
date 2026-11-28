/*
 * XREFs of sub_180337FA0 @ 0x180337FA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180338B4C @ 0x180338B4C (sub_180338B4C.c)
 */

__int64 __fastcall sub_180337FA0(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rcx

  v5 = a5;
  *a5 = 0LL;
  if ( a3 <= 0 )
    return 2147500037LL;
  result = sub_180338B4C(a1 - 16, a2, &a5);
  if ( (int)result < 0 )
    return result;
  v8 = a5;
  v9 = a5[4];
  if ( !v9 )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, a5[2]);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))v8[4])(v8[4], a4, v5);
  return result;
}
