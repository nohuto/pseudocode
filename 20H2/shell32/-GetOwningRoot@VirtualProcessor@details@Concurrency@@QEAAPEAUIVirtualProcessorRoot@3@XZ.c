/*
 * XREFs of ?GetOwningRoot@VirtualProcessor@details@Concurrency@@QEAAPEAUIVirtualProcessorRoot@3@XZ @ 0x1800DC310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct Concurrency::IVirtualProcessorRoot *__fastcall Concurrency::details::VirtualProcessor::GetOwningRoot(
        Concurrency::details::VirtualProcessor *this)
{
  return (struct Concurrency::IVirtualProcessorRoot *)*((_QWORD *)this + 17);
}
