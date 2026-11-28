/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6 @ 0x180512068
 * Callers:
 *     sub_180514680 @ 0x180514680 (sub_180514680.c)
 * Callees:
 *     sub_180511E4C @ 0x180511E4C (sub_180511E4C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180511E4C((__int64)this);
  *(_QWORD *)this = off_1805CF348;
  *((_QWORD *)this + 1) = off_1805CF2E0;
  *((_QWORD *)this + 2) = off_1805CF390;
  *((_QWORD *)this + 4) = off_1805CF278;
  *((_QWORD *)this + 5) = off_1805CF210;
  *((_QWORD *)this + 6) = off_1805CF1F0;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 29) = 0LL;
  return this;
}
