/*
 * XREFs of ?report_unobserved_exception@Concurrency@@YAXXZ @ 0x1800377B8
 * Callers:
 *     ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x1800D5A9C (--1_ExceptionHolder@details@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __noreturn Concurrency::report_unobserved_exception(void)
{
  terminate();
}
