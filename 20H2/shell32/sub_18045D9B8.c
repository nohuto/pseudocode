/*
 * XREFs of sub_18045D9B8 @ 0x18045D9B8
 * Callers:
 *     sub_18045DBA0 @ 0x18045DBA0 (sub_18045DBA0.c)
 *     sub_18045F180 @ 0x18045F180 (sub_18045F180.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18045D9B8(__int64 a1)
{
  BOOL v2; // ebx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v2 = *(_DWORD *)(a1 + 24) == 2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
  return v2;
}
