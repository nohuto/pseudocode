/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7 @ 0x1805120E0
 * Callers:
 *     sub_180514768 @ 0x180514768 (sub_180514768.c)
 * Callees:
 *     sub_1803C1D00 @ 0x1803C1D00 (sub_1803C1D00.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1803C1D00((__int64)this, (__int64)a2);
  *(_QWORD *)this = &off_1805CF3F0;
  *((_QWORD *)this + 1) = off_1805C0EB0;
  *((_QWORD *)this + 2) = off_1805C0E20;
  *((_QWORD *)this + 3) = off_1805C0E40;
  *((_QWORD *)this + 4) = off_1805C1060;
  *((_QWORD *)this + 5) = off_1805C1098;
  *((_QWORD *)this + 6) = off_1805C1040;
  *((_QWORD *)this + 17) = L"cut";
  return this;
}
