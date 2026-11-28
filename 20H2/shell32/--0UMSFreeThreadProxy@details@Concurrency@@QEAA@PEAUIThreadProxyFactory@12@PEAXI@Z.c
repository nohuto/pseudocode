/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x18001AA38
 * Callers:
 *     sub_18001A9A4 @ 0x18001A9A4 (sub_18001A9A4.c)
 * Callees:
 *     sub_18001AAB4 @ 0x18001AAB4 (sub_18001AAB4.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18001AAB4(this, a2, a3);
  *(_QWORD *)this = off_180596550;
  *((_QWORD *)this + 1) = off_180596520;
  *((_QWORD *)this + 2) = off_180596480;
  *((_QWORD *)this + 3) = off_1805963F8;
  *((_QWORD *)this + 4) = off_1805963D0;
  *((_QWORD *)this + 5) = off_180596378;
  *((_QWORD *)this + 6) = off_180596348;
  *((_QWORD *)this + 13) = off_180596328;
  _InterlockedIncrement(&dword_1806D7E18);
  return this;
}
