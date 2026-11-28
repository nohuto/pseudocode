/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x18002CBE4
 * Callers:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 *     sub_1803CC2B4 @ 0x1803CC2B4 (sub_1803CC2B4.c)
 * Callees:
 *     sub_1800C6B54 @ 0x1800C6B54 (sub_1800C6B54.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1800C6B54(this, a2, a3);
  *(_QWORD *)this = &off_1805A0D18;
  *((_QWORD *)this + 1) = &off_1805A0CF0;
  *((_QWORD *)this + 2) = &off_1805A0CB8;
  return this;
}
