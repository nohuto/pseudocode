/*
 * XREFs of sub_1803F645C @ 0x1803F645C
 * Callers:
 *     sub_1803F64D8 @ 0x1803F64D8 (sub_1803F64D8.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x1803FA6FC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F4640 @ 0x1803F4640 (sub_1803F4640.c)
 */

__int64 __fastcall sub_1803F645C(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rcx

  sub_1803F4640(a1 + 8);
  *(_DWORD *)(a1 + 140) = 1;
  *(_QWORD *)a1 = &off_1805C46E0;
  *v2 = off_1805C4688;
  v3 = qword_1806D67F0;
  *(_QWORD *)(a1 + 16) = off_1805C4728;
  *(_QWORD *)(a1 + 24) = off_1805C4700;
  *(_QWORD *)(a1 + 32) = off_1805C4660;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
