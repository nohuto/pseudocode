/*
 * XREFs of ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x1801FCFDC
 * Callers:
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1801FD654 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 *     std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___ @ 0x1801FDF78 (std--call_once__lambda_0e64988457575224279dcb6d61e61bdd___.c)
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
