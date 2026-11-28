/*
 * XREFs of sub_1803C1D00 @ 0x1803C1D00
 * Callers:
 *     sub_1803C201C @ 0x1803C201C (sub_1803C201C.c)
 *     sub_180511FD4 @ 0x180511FD4 (sub_180511FD4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7 @ 0x1805120E0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C1D00(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)a1 = &off_1805C10B8;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 8) = off_1805C0EB0;
  *(_QWORD *)(a1 + 16) = off_1805C0E20;
  *(_QWORD *)(a1 + 24) = off_1805C0E40;
  *(_QWORD *)(a1 + 32) = off_1805C1060;
  *(_QWORD *)(a1 + 40) = off_1805C1098;
  *(_QWORD *)(a1 + 48) = off_1805C1040;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (***(void (__fastcall ****)(_QWORD, __int128 *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &xmmword_1805FEEF0, a1 + 64);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_1805F9708, a1 + 72);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_1805F4A18, a1 + 80);
  (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_18060B6A8, a1 + 88);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_18060B6B8, a1 + 96);
  (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_1805F6BD8, a1 + 104);
  (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_1806000F8, a1 + 112);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_1805FEEE0, a1 + 120);
  return a1;
}
