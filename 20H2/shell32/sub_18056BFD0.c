/*
 * XREFs of sub_18056BFD0 @ 0x18056BFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022F60 @ 0x180022F60 (sub_180022F60.c)
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056BFD0(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  int v6; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(**(_QWORD **)(a1 + 16) + 40LL))(
         *(_QWORD *)(a1 + 16),
         a2,
         a3);
  if ( v6 >= 0 )
    sub_180022F60(a1, a2, a3, 0LL);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return (unsigned int)v6;
}
