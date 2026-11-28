/*
 * XREFs of ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC
 * Callers:
 *     sub_18002CA30 @ 0x18002CA30 (sub_18002CA30.c)
 *     sub_1801BDAF0 @ 0x1801BDAF0 (sub_1801BDAF0.c)
 *     sub_1802EE4D4 @ 0x1802EE4D4 (sub_1802EE4D4.c)
 *     sub_1802EE5CC @ 0x1802EE5CC (sub_1802EE5CC.c)
 *     sub_1802EE65C @ 0x1802EE65C (sub_1802EE65C.c)
 *     sub_18031A1F8 @ 0x18031A1F8 (sub_18031A1F8.c)
 *     sub_18032DB5C @ 0x18032DB5C (sub_18032DB5C.c)
 *     sub_180336B5C @ 0x180336B5C (sub_180336B5C.c)
 *     sub_1803C1534 @ 0x1803C1534 (sub_1803C1534.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x18002CBE4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall Concurrency::details::MultiWaitBlock::MultiWaitBlock(
        Concurrency::details::MultiWaitBlock *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3,
        unsigned int a4)
{
  int v5; // esi
  int v6; // edi
  Concurrency::details::MultiWaitBlock *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &off_1805908E0;
  v5 = (int)a3;
  v6 = (int)a2;
  Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
    (Concurrency::details::MultiWaitBlock *)((char *)this + 16),
    a2,
    a3,
    a4);
  *((_DWORD *)this + 48) = -1;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *(_QWORD *)this = &off_1805A0BD0;
  *((_QWORD *)this + 2) = off_1805A0AB0;
  *((_QWORD *)this + 3) = off_1805A0A88;
  *((_QWORD *)this + 4) = off_1805A0A50;
  *((_QWORD *)this + 7) = off_1805A0A20;
  *((_QWORD *)this + 8) = off_1805A0968;
  *((_QWORD *)this + 9) = off_1805A08B0;
  result = this;
  *((_DWORD *)this + 38) = v6;
  *((_DWORD *)this + 52) = v5;
  *((_DWORD *)this + 49) = 1;
  *((_DWORD *)this + 36) = 16;
  return result;
}
