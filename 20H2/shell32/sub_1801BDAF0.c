/*
 * XREFs of sub_1801BDAF0 @ 0x1801BDAF0
 * Callers:
 *     sub_1801C2AC0 @ 0x1801C2AC0 (sub_1801C2AC0.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 *     sub_18010BEBC @ 0x18010BEBC (sub_18010BEBC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::MultiWaitBlock *__fastcall sub_1801BDAF0(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)0xC,
    a4);
  *(_QWORD *)a1 = &off_1805B1C18;
  *((_QWORD *)a1 + 2) = off_1805B1AF8;
  *((_QWORD *)a1 + 3) = off_1805B1D38;
  *((_QWORD *)a1 + 4) = off_1805B1D00;
  *((_QWORD *)a1 + 7) = off_1805B1A10;
  *((_QWORD *)a1 + 8) = off_1805B1958;
  *((_QWORD *)a1 + 9) = off_1805B1A40;
  v6[0] = 8;
  v6[1] = 256;
  sub_18010BEBC((__int64)v6);
  return a1;
}
