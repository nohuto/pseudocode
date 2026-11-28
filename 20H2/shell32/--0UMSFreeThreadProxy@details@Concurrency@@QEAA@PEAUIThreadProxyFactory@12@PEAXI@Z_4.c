/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x1803FA6FC
 * Callers:
 *     sub_1803FA64C @ 0x1803FA64C (sub_1803FA64C.c)
 * Callees:
 *     sub_1803F645C @ 0x1803F645C (sub_1803F645C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1803F645C((__int64)this);
  *(_QWORD *)this = &off_1805C4D18;
  *((_QWORD *)this + 1) = off_1805C4CC0;
  *((_QWORD *)this + 2) = off_1805C4728;
  *((_QWORD *)this + 3) = off_1805C4700;
  *((_QWORD *)this + 4) = off_1805C4660;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return this;
}
