/*
 * XREFs of sub_18042AB38 @ 0x18042AB38
 * Callers:
 *     sub_18042B4E8 @ 0x18042B4E8 (sub_18042B4E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042AB38(__int64 a1, __int64 a2, __int64 a3)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1805C7720;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 8) = off_1805C76F0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  *(_QWORD *)(a1 + 32) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
