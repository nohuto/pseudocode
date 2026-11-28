/*
 * XREFs of sub_18056CAD0 @ 0x18056CAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056BAD0 @ 0x18056BAD0 (sub_18056BAD0.c)
 */

__int64 __fastcall sub_18056CAD0(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+18h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_18056BAD0(a1, &stru_1806211F0, a1 + 48, a2);
  if ( a2 > 4 )
    return 2147942487LL;
  sub_1801265DC(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 1640));
  v5 = lpCriticalSection;
  *(_DWORD *)(a1 + 1624) = a2;
  if ( v5 )
    LeaveCriticalSection(v5);
  if ( a2 == 4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 72LL))(a1 - 8);
  return 0LL;
}
