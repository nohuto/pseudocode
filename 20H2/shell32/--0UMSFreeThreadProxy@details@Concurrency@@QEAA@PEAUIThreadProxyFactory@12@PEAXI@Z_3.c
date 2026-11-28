/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3 @ 0x1803E8CE4
 * Callers:
 *     sub_1803E883C @ 0x1803E883C (sub_1803E883C.c)
 *     sub_1803E890C @ 0x1803E890C (sub_1803E890C.c)
 * Callees:
 *     sub_1803E8BD4 @ 0x1803E8BD4 (sub_1803E8BD4.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_1803E8BD4((__int64)this);
  *(_QWORD *)this = off_1805C3F78;
  *((_QWORD *)this + 1) = off_1805C3F38;
  *((_QWORD *)this + 2) = off_1805C3BE8;
  *((_QWORD *)this + 5) = off_1805C3B78;
  *((_QWORD *)this + 13) = off_1805C3C18;
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  return result;
}
