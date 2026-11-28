/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1804CC0C4
 * Callers:
 *     sub_1804CE02C @ 0x1804CE02C (sub_1804CE02C.c)
 * Callees:
 *     sub_1804CC19C @ 0x1804CC19C (sub_1804CC19C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1804CC19C(this, a2, a3);
  *(_QWORD *)this = off_1805CDB68;
  *((_QWORD *)this + 1) = off_1805CDBA8;
  *((_QWORD *)this + 2) = off_1805CDBD0;
  *((_QWORD *)this + 4) = off_1805CDBF8;
  *((_QWORD *)this + 5) = off_1805CDC20;
  *((_QWORD *)this + 8) = off_1805CDAD0;
  *((_QWORD *)this + 22) = &off_1805CDAF0;
  *((_QWORD *)this + 30) = off_1805CDC60;
  *((_QWORD *)this + 31) = off_1805CD7C8;
  *((_QWORD *)this + 32) = off_1805CD808;
  *((_QWORD *)this + 33) = off_1805CD840;
  *((_QWORD *)this + 34) = off_1805CD900;
  *((_QWORD *)this + 35) = off_1805CD950;
  *((_QWORD *)this + 36) = off_1805CD9A8;
  _InterlockedIncrement(&dword_1806D7E18);
  return this;
}
