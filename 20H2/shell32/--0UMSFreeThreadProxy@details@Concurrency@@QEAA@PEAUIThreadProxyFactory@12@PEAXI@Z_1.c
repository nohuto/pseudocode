/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1 @ 0x1800772DC
 * Callers:
 *     sub_180077234 @ 0x180077234 (sub_180077234.c)
 * Callees:
 *     sub_180077358 @ 0x180077358 (sub_180077358.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180077358(this, a2, a3);
  *(_QWORD *)this = off_180590518;
  *((_QWORD *)this + 1) = off_1805904E8;
  *((_QWORD *)this + 2) = off_180590448;
  *((_QWORD *)this + 3) = off_1805903C0;
  *((_QWORD *)this + 4) = off_180590398;
  *((_QWORD *)this + 5) = off_180590340;
  *((_QWORD *)this + 6) = off_180590310;
  *((_QWORD *)this + 13) = off_1805902F0;
  _InterlockedIncrement(&dword_1806D7E18);
  return this;
}
