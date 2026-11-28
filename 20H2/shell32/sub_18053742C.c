/*
 * XREFs of sub_18053742C @ 0x18053742C
 * Callers:
 *     sub_180537F40 @ 0x180537F40 (sub_180537F40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18053742C(__int64 a1, HWND a2, __int64 a3)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_1805D0770;
  *(_QWORD *)(a1 + 8) = off_1805D0790;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 40) = a2;
  GetClientRect(a2, (LPRECT)(a1 + 48));
  return a1;
}
