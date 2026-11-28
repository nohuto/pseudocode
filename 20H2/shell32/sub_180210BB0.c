/*
 * XREFs of sub_180210BB0 @ 0x180210BB0
 * Callers:
 *     sub_1802158D0 @ 0x1802158D0 (sub_1802158D0.c)
 *     sub_18043CBD0 @ 0x18043CBD0 (sub_18043CBD0.c)
 *     sub_18043CD00 @ 0x18043CD00 (sub_18043CD00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180210BB0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const IID *); // rcx

  *a3 = 0LL;
  result = 2147943458LL;
  if ( !*(_DWORD *)(a1 + 16) )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &stru_180628990);
    else
      return 2147500037LL;
  }
  return result;
}
