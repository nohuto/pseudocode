/*
 * XREFs of ?_Discard_pattern@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ @ 0x1800D6008
 * Callers:
 *     _std::_Parser_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Compile_::_1_::catch$1 @ 0x18024C754 (_std--_Parser_unsigned_short_const___unsigned_short_std--regex_traits_unsigned_short___--_Compil.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Discard_pattern(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx
  _QWORD *v4; // rax
  __int64 result; // rax

  v1 = *a1;
  while ( v1 )
  {
    v3 = (__int64 (__fastcall ***)(_QWORD, __int64))v1;
    v4 = (_QWORD *)(v1 + 16);
    v1 = *(_QWORD *)(v1 + 16);
    *v4 = 0LL;
    result = (**v3)(v3, 1LL);
  }
  *a1 = 0LL;
  return result;
}
