/*
 * XREFs of sub_180282730 @ 0x180282730
 * Callers:
 *     sub_18001D668 @ 0x18001D668 (sub_18001D668.c)
 *     sub_180281DBC @ 0x180281DBC (sub_180281DBC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180282730(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const IID *); // rcx

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 66 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &stru_1805F46A0);
  }
  return result;
}
