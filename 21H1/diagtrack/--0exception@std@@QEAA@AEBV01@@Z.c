/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x1801499C8
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x180149898 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x18016DAD0 (--0bad_alloc@std@@QEAA@AEBV01@@Z.c)
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x18017BD74 (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x18017BDB4 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18017BDDC (--0system_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_variant_access@std@@QEAA@AEBV01@@Z @ 0x180207834 (--0bad_variant_access@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180164816 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((char *)a2 + 8, (char *)this + 8);
  return this;
}
