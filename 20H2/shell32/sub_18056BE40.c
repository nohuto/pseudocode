/*
 * XREFs of sub_18056BE40 @ 0x18056BE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056BE40(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(
         *(_QWORD *)(a1 + 16),
         a2,
         a3);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v6;
}
