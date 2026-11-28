/*
 * XREFs of ?report_unobserved_exception@Concurrency@@YAXXZ @ 0x18004D4A8
 * Callers:
 *     ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x18004D724 (--1_ExceptionHolder@details@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __noreturn Concurrency::report_unobserved_exception(void)
{
  terminate();
}
