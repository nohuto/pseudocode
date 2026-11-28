/*
 * XREFs of ?GetContext@UMSFreeThreadProxy@details@Concurrency@@UEAAPEAUIExecutionContext@3@XZ @ 0x1800DDFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct Concurrency::IExecutionContext *__fastcall Concurrency::details::UMSFreeThreadProxy::GetContext(
        Concurrency::details::UMSFreeThreadProxy *this)
{
  return (struct Concurrency::IExecutionContext *)*((_QWORD *)this + 30);
}
