/*
 * XREFs of sub_1803E8B20 @ 0x1803E8B20
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2 @ 0x1803E8C88 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E8B20(__int64 a1)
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
  *(_QWORD *)a1 = off_1805C3D80;
  *(_QWORD *)(a1 + 8) = off_1805C3E38;
  *(_QWORD *)(a1 + 16) = off_1805C3E08;
  *(_QWORD *)(a1 + 40) = off_1805C3CD0;
  *(_QWORD *)(a1 + 104) = off_1805C3C80;
  *(_DWORD *)(a1 + 116) = 1;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
