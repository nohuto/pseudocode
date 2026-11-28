/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x18003979C
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1800395D4 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x18003974C (--0bad_alloc@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x18005933C (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x180064AFC (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@AEBV01@@Z @ 0x180078218 (--0domain_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_variant_access@std@@QEAA@AEBV01@@Z @ 0x180171028 (--0bad_variant_access@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18000C7B2 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  o___std_exception_copy_0((__int64)a2 + 8);
  return this;
}
