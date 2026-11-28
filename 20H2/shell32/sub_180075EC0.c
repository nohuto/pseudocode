/*
 * XREFs of sub_180075EC0 @ 0x180075EC0
 * Callers:
 *     SHELL32_CFSDropTarget_CreateInstance @ 0x180075E50 (SHELL32_CFSDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180075EC0(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_18058FC60;
  *(_QWORD *)(a1 + 16) = off_18058FC28;
  *(_QWORD *)(a1 + 24) = off_18058FC00;
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 40) = a2;
  *(_QWORD *)(a1 + 48) = a3;
  *(_DWORD *)(a1 + 88) = -1;
  *(_BYTE *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = -1;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40));
  return a1;
}
