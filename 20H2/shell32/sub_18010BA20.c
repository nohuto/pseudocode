/*
 * XREFs of sub_18010BA20 @ 0x18010BA20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010BA20(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD); // rcx

  *a3 = 0LL;
  result = 2147500037LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 264);
  if ( v4 )
    return (**v4)(v4);
  return result;
}
