/*
 * XREFs of ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x1800CB45C
 * Callers:
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800CC1EC (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 *     std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___ @ 0x1800CCC94 (std--call_once__lambda_0e64988457575224279dcb6d61e61bdd___.c)
 * Callees:
 *     <none>
 */

std::exception_ptr *__fastcall std::exception_ptr::exception_ptr(
        std::exception_ptr *this,
        const struct std::exception_ptr *a2)
{
  __ExceptionPtrCopy(this, a2);
  return this;
}
