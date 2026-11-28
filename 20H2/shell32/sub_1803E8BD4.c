/*
 * XREFs of sub_1803E8BD4 @ 0x1803E8BD4
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3 @ 0x1803E8CE4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E8BD4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805B3858;
  *(_QWORD *)(a1 + 8) = off_1805C3D40;
  *(_QWORD *)(a1 + 16) = off_1805C3A48;
  *(_QWORD *)(a1 + 40) = off_1805C39D8;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)a1 = off_1805C3AB8;
  *(_QWORD *)(a1 + 8) = off_1805C3A78;
  *(_QWORD *)(a1 + 16) = off_1805C3B48;
  *(_QWORD *)(a1 + 40) = off_1805C3AD8;
  *(_QWORD *)(a1 + 104) = off_1805C3DA0;
  *(_DWORD *)(a1 + 116) = 1;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
