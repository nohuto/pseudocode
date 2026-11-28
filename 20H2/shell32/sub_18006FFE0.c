/*
 * XREFs of sub_18006FFE0 @ 0x18006FFE0
 * Callers:
 *     sub_18006FBB0 @ 0x18006FBB0 (sub_18006FBB0.c)
 *     sub_18006FE70 @ 0x18006FE70 (sub_18006FE70.c)
 *     sub_1802F8560 @ 0x1802F8560 (sub_1802F8560.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006FFE0(__int64 a1, int a2, __int64 a3)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_18058F908;
  *(_DWORD *)(a1 + 20) = a2;
  *(_QWORD *)(a1 + 8) = off_18058F8E8;
  *(_QWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
