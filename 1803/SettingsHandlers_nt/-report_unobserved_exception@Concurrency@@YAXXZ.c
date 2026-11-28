/*
 * XREFs of ?report_unobserved_exception@Concurrency@@YAXXZ @ 0x18003ED9C
 * Callers:
 *     ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x180105948 (--1_ExceptionHolder@details@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __noreturn Concurrency::report_unobserved_exception(void)
{
  terminate();
}
