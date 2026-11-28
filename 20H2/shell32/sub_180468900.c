/*
 * XREFs of sub_180468900 @ 0x180468900
 * Callers:
 *     sub_1804691C0 @ 0x1804691C0 (sub_1804691C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180468900(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(**(_QWORD **)(a1 + 40) + 72LL))(
           *(_QWORD *)(a1 + 40),
           *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
           *(unsigned int *)(*(_QWORD *)(a1 + 32) + 32LL),
           a2,
           a3,
           a4,
           a5);
}
