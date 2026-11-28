/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2 @ 0x1803E8C88
 * Callers:
 *     sub_1803E86DC @ 0x1803E86DC (sub_1803E86DC.c)
 *     sub_1803E87AC @ 0x1803E87AC (sub_1803E87AC.c)
 * Callees:
 *     sub_1803E8B20 @ 0x1803E8B20 (sub_1803E8B20.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_1803E8B20((__int64)this);
  *(_QWORD *)this = off_1805C3F98;
  *((_QWORD *)this + 1) = off_1805C3FE8;
  *((_QWORD *)this + 2) = off_1805C3FB8;
  *((_QWORD *)this + 5) = off_1805C3EC8;
  *((_QWORD *)this + 13) = off_1805C3E78;
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  return result;
}
