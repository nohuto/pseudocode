/*
 * XREFs of sub_1800C6C78 @ 0x1800C6C78
 * Callers:
 *     sub_18005C350 @ 0x18005C350 (sub_18005C350.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C6C78(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_18058B0C8;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = sub_18006F8A0;
  *(_QWORD *)(a1 + 32) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
