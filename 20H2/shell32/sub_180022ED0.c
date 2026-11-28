/*
 * XREFs of sub_180022ED0 @ 0x180022ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022F60 @ 0x180022F60 (sub_180022F60.c)
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180022ED0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, a1 + 48);
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 16) + 72LL))(
         *(_QWORD *)(a1 + 16),
         a2,
         a3,
         a4);
  if ( v8 >= 0 )
    sub_180022F60(a1, a2, a3, a4);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return (unsigned int)v8;
}
